'use strict';
const vscode = require('vscode');
const fs = require('fs');
const os = require('os');
const path = require('path');
const { spawn } = require('child_process');

const { extract, judge } = require('./judge');
const languages = require('./languages');
const { StringDecoder } = require('string_decoder');

function activate(context) {
  let active = null;
  let emitter;
  let terminal;
  function createTerminal() { emitter = new vscode.EventEmitter(); return vscode.window.createTerminal({
    name: 'QuickJudge',
    pty: {
      onDidWrite: emitter.event,
      open() {},
      close() { stop(); terminal = null; emitter?.dispose(); }
    }
  }); }
  function write(s) { emitter.fire(String(s).replace(/\r?\n/g, '\r\n')); }
  function stop(reason = "STOP") {
    if (!active) return false;
    const job = active;
    job.cancelled = true;
    verdict(reason, reason === "TLE" ? "Time Limit Exceeded" : reason === "OLE" ? "Output Limit Exceeded" : "Cancelled");
    if (job.proc && job.proc.pid) {
      try { process.kill(-job.proc.pid, 'SIGKILL'); }
      catch (_) { try { job.proc.kill('SIGKILL'); } catch (_) {} }
    }

    active = null;
    return true;
  }
  function verdict(code, message) {
    const color = code === "AC" ? 32 : code === "PE" ? 33 : code === "STOP" ? 90 : 31;
    write(`\n\x1b[1;${color}m${code} — ${message}\x1b[0m\n`);
  }
  function start(job, command, args, options) {
    return new Promise(resolve => {
      if (job.cancelled) return resolve(null);
      let proc;
      try {
        proc = spawn(command, args, { ...options, detached: true, stdio: ['pipe', 'pipe', 'pipe'] });
      } catch (err) {
        write(`Erro ao iniciar: ${err.message}\n`);
        return resolve(-1);
      }
      job.proc = proc;
      const decoder = new StringDecoder('utf8');
      const consume = value => { if (job.cancelled) return; { job.bytes += Buffer.byteLength(value); if (job.bytes > 4 * 1024 * 1024) { stop('OLE'); return; } if (options.capture) job.output += value; } write(value); };
      proc.stdout.on('data', chunk => consume(decoder.write(chunk)));
      proc.stdin.on('error', () => {});
      proc.stderr.on('data', chunk => { if (job.cancelled) return; job.stderrBytes = (job.stderrBytes || 0) + chunk.length; if (job.stderrBytes > 4 * 1024 * 1024) { stop('OLE'); return; } write(chunk.toString()); });
      proc.on('error', err => { if (!job.cancelled) write(`Erro: ${err.message}\n`); });
      proc.on('close', code => {
        consume(decoder.end());
        if (job.proc === proc) job.proc = null;
        resolve(code === null ? -1 : code);
      });
      if (options.input !== undefined) proc.stdin.end(options.input);
      else proc.stdin.end();
    });
  }
  const run = vscode.commands.registerCommand('quickjudge.run', async () => {
    const editor = vscode.window.activeTextEditor;
    if (!editor || !languages[path.extname(editor.document.fileName)]) return; 
    const doc = editor.document;
    if (doc.isUntitled) return vscode.window.showWarningMessage('Salve o arquivo antes de executar.');
    if (doc.isDirty && !(await doc.save())) return;
    const adapter = languages[path.extname(doc.fileName)];
    const input = extract(doc.getText(), 'input', adapter.delimiter) ?? '';
    const expected = extract(doc.getText(), 'output', adapter.delimiter);
    const cfg = vscode.workspace.getConfiguration('quickjudge');
    const settings = adapter.settings(cfg);
    const { compiler, standard, flags } = settings;
    const timeout = cfg.get('timeoutSeconds', 0);
    if (adapter.compileArgs && (!Array.isArray(flags) || !flags.every(f => typeof f === 'string'))) return vscode.window.showErrorMessage('Flags inválidas.');
    const dir = fs.mkdtempSync(path.join(os.tmpdir(), 'quickjudge-'));
    const binary = path.join(dir, 'program');
    if (active) stop();
    const job = { cancelled: false, proc: null, output: "", bytes: 0 };
    active = job;
    if (!terminal) terminal = createTerminal();
    terminal.show(true);
    write('\x1b[2J\x1b[3J\x1b[H');
    try {
    if (adapter.compileArgs) {
    write(`\n[QuickJudge] Compilando ${path.basename(doc.fileName)} (${standard})...\n`);
      const compileCode = await start(job, compiler, adapter.compileArgs({ ...settings, file: doc.fileName, binary }), { cwd: path.dirname(doc.fileName) });
      if (job.cancelled) return;
      if (compileCode !== 0) { verdict("CE", "Compilation Error"); return; }
    } else { write(`[QuickJudge] Executando ${path.basename(doc.fileName)} (${adapter.name || path.extname(doc.fileName)})...\n`); }
      job.bytes = 0; job.stderrBytes = 0;
      write('[QuickJudge] Saída:\n');
      const started = Date.now();
      let timer;
      if (timeout > 0) timer = setTimeout(() => {
        if (active === job) { write(`[QuickJudge] Tempo limite de ${timeout}s excedido.\n`); stop("TLE"); }
      }, timeout * 1000);
      try {
        const execution = adapter.execution({ ...settings, file: doc.fileName, binary });
        const code = await start(job, execution.command, execution.args, { cwd: path.dirname(doc.fileName), input, capture: true });
        if (!job.cancelled) {
          if (code !== 0) verdict("RE", "Runtime Error");
          else if (expected !== null) {
            write(`\nSaída esperada:\n${expected}\n`);
            const result = judge(job.output, expected);
            verdict(result, { AC: "Accepted", PE: "Presentation Error", WA: "Wrong Answer" }[result]);
          }
          write(`\n[QuickJudge] Código de saída: ${code} | Tempo: ${((Date.now() - started) / 1000).toFixed(3)}s\n`);
        }
      } finally { clearTimeout(timer); }
    } finally {
      if (active === job) active = null;
      try { fs.rmSync(dir, { recursive: true, force: true }); } catch (_) {}
    }
  });
  const cancel = vscode.commands.registerCommand('quickjudge.cancel', () => {
    if (!stop()) vscode.window.showInformationMessage('Nenhuma execução ativa para cancelar.');
  });
  context.subscriptions.push(run, cancel, { dispose() { stop(); terminal?.dispose(); emitter?.dispose(); } });
}
function deactivate() {}
module.exports = { activate, deactivate };
