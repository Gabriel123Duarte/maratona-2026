'use strict';

const { test } = require('node:test');
const assert = require('node:assert/strict');
const fs = require('node:fs');
const os = require('node:os');
const path = require('node:path');
const Module = require('node:module');

test('Shared extension runner: AC, PE, WA, RE, terminal clear, cancel and timeout', { timeout: 20000 }, async () => {
  const dir = fs.mkdtempSync(path.join(os.tmpdir(), 'qj extension test '));
  const handlers = new Map();
  const output = [];
  const context = { subscriptions: [] };
  let timeoutSeconds = 0;
  let terminalCount = 0;
  const stub = {
    EventEmitter: class {
      constructor() { this.event = () => {}; }
      fire(text) { output.push(text); }
      dispose() {}
    },
    window: {
      activeTextEditor: null,
      createTerminal({ pty }) {
        terminalCount++;
        pty.open();
        return { show() {}, dispose() { pty.close(); } };
      },
      showWarningMessage() {},
      showInformationMessage() {},
      showErrorMessage(message) { throw new Error(message); }
    },
    commands: {
      registerCommand(name, fn) {
        handlers.set(name, fn);
        return { dispose() {} };
      }
    },
    workspace: {
      getConfiguration() {
        return {
          get(key, fallback) {
            if (key === 'nodeInterpreter') return process.execPath;
            if (key === 'timeoutSeconds') return timeoutSeconds;
            return fallback;
          }
        };
      }
    }
  };
  const originalLoad = Module._load;
  let extension;
  try {
    Module._load = function (request, ...args) {
      return request === 'vscode' ? stub : originalLoad.call(this, request, ...args);
    };
    extension = require('../src/extension');
  } finally {
    Module._load = originalLoad;
  }
  extension.activate(context);
  const run = handlers.get('quickjudge.run');
  const cancel = handlers.get('quickjudge.cancel');
  function open(name, source) {
    const fileName = path.join(dir, name);
    fs.writeFileSync(fileName, source);
    stub.window.activeTextEditor = { document: {
      fileName, isDirty: false, isUntitled: false, getText: () => source
    } };
  }
  async function check(source, verdict) {
    output.length = 0;
    open('program.js', source);
    await run();
    assert.ok(output.join('').includes(verdict + ' —'), output.join(''));
    assert.ok(output.join('').startsWith('\x1b[2J\x1b[3J\x1b[H'));
  }
  const previousForceColor = process.env.FORCE_COLOR;
  process.env.FORCE_COLOR = '1';
  try {
    await check('/*output\n5\n*/\nconsole.log(5)', 'AC');
    await check('/*input\n5\n*/\n/*output\n5\n*/\nconsole.log(require("node:fs").readFileSync(0,"utf8").trim())', 'AC');
    await check('/*input\n2 3\n4 5\n*/\n/*output\n14\n*/\nconst fs = require("node:fs"); if (!fs.fstatSync(0).isFile()) throw Error("stdin is not a regular file"); console.log(fs.readFileSync(0, "utf8").trim().split(/\\s+/).map(Number).reduce((a,b) => a+b,0))', 'AC');
    await check('/*output\n0\n*/\nconsole.log(require("node:fs").readFileSync(0).length)', 'AC');
    await check('/*output\n1 2\n*/\nconsole.log("1  2")', 'PE');
    await check('/*output\n5\n*/\nconsole.log(4)', 'WA');
    await check('throw new Error("test error")', 'RE');
    assert.equal(terminalCount, 1);

    output.length = 0;
    open('program.txt', 'console.log("should not run")');
    await run();
    assert.equal(output.length, 0);

    output.length = 0;
    open('program.js', 'console.log("ready"); setInterval(() => {}, 1000)');
    const running = run();
    try {
      const deadline = Date.now() + 4000;
      while (!output.join('').includes('ready') && Date.now() < deadline)
        await new Promise(resolve => setTimeout(resolve, 20));
      assert.ok(output.join('').includes('ready'));
      // Cancellation must still work while a non-supported file is selected.
      open('program.txt', 'ignored');
      await run();
      cancel();
    } finally {
      cancel();
      await running;
    }
    assert.ok(output.join('').includes('STOP —'));

    timeoutSeconds = 0.25;
    await check('setInterval(() => {}, 1000)', 'TLE');
  } finally {
    if (previousForceColor === undefined) delete process.env.FORCE_COLOR;
    else process.env.FORCE_COLOR = previousForceColor;
    for (const sub of context.subscriptions) sub.dispose();
    fs.rmSync(dir, { recursive: true, force: true });
  }
});
