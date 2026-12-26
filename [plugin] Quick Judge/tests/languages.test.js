'use strict';

const { test } = require('node:test');
const assert = require('node:assert/strict');
const fs = require('node:fs');
const os = require('node:os');
const path = require('node:path');
const { spawnSync } = require('node:child_process');

const languages = require('../src/languages');
const { extract, judge } = require('../src/judge');
const { childEnvironment } = require('../src/environment');
const manifest = require('../package.json');
const defaults = { get: (_, fallback) => fallback };

test('Child environment disables automatic colors without changing parent settings', () => {
  const base = { FORCE_COLOR: '1', CLICOLOR_FORCE: '1', PATH: '/usr/bin' };
  const env = childEnvironment(base);
  assert.equal(env.FORCE_COLOR, undefined);
  assert.equal(env.CLICOLOR_FORCE, undefined);
  assert.equal(env.NO_COLOR, '1');
  assert.equal(env.NODE_DISABLE_COLORS, '1');
  assert.equal(env.CLICOLOR, '0');
  assert.equal(env.PATH, '/usr/bin');
  assert.equal(base.FORCE_COLOR, '1');
  const result = spawnSync(process.execPath, ['-e', 'console.log(5)'], {
    env: childEnvironment({ ...process.env, FORCE_COLOR: '1' }),
    encoding: 'utf8'
  });
  assert.ifError(result.error);
  assert.equal(result.status, 0, result.stderr);
  assert.equal(result.stdout, '5\n');
  assert.equal(result.stderr, '');
});

test('C adapter uses its own configurable compiler and flags', () => {
  const c = languages['.c'];
  const settings = c.settings(defaults);
  assert.equal(settings.compiler, 'clang');
  assert.equal(settings.standard, 'c17');
  assert.deepEqual(c.compileArgs({ ...settings, file: 'a b.c', binary: '/tmp/a' }),
    ['-std=c17', '-O2', '-Wall', '-Wextra', 'a b.c', '-o', '/tmp/a', '-lm']);
  assert.deepEqual(c.execution({ binary: '/tmp/a' }), { command: '/tmp/a', args: [] });
});

test('Java compiles to temporary folder, and supports entry class override', () => {
  const java = languages['.java'];
  const settings = java.settings(defaults);
  const dir = fs.mkdtempSync(path.join(os.tmpdir(), 'qj-java-test-'));
  try {
    assert.deepEqual(java.compileArgs({ ...settings, file: 'a b/Main.java', dir }),
      ['-encoding', 'UTF-8', '-d', dir, 'a b/Main.java']);
    assert.deepEqual(java.execution({ ...settings, file: 'a b/Solution.java', dir }),
      { command: 'java', args: ['-cp', dir, 'Solution'] });
    fs.writeFileSync(path.join(dir, 'Main.class'), '');
    assert.deepEqual(java.execution({ ...settings, file: 'a b/Solution.java', dir }),
      { command: 'java', args: ['-cp', dir, 'Main'] });
    assert.deepEqual(java.execution({ ...settings, mainClass: 'pkg.Main', runtimeFlags: ['-Xmx256m'], file: 'a b/Main.java', dir }),
      { command: 'java', args: ['-Xmx256m', '-cp', dir, 'pkg.Main'] });
  } finally {
    fs.rmSync(dir, { recursive: true, force: true });
  }
});

test('JS and TS execution use configurable separate executables and paths', () => {
  const js = languages['.js'];
  const ts = languages['.ts'];
  assert.deepEqual(js.execution({ ...js.settings(defaults), file: 'a b.js' }),
    { command: 'node', args: ['a b.js'] });
  assert.deepEqual(ts.execution({ ...ts.settings(defaults), file: 'a b.ts' }),
    { command: 'tsx', args: ['a b.ts'] });
  assert.equal(ts.settings({ get: () => '/opt/node/bin/node' }).interpreter, '/opt/node/bin/node');
});

test('Run shortcut and command enablement match exactly the registered extensions', () => {
  const command = manifest.contributes.commands.find(c => c.command === 'quickjudge.run');
  const binding = manifest.contributes.keybindings.find(c => c.command === 'quickjudge.run');
  const cancel = manifest.contributes.keybindings.find(c => c.command === 'quickjudge.cancel');
  for (const expr of [command.enablement, binding.when]) {
    const regex = new RegExp(expr.match(/resourceExtname =~ \/(.+)\/$/)[1]);
    for (const ext of Object.keys(languages)) assert.ok(regex.test(ext), ext);
    for (const ext of ['', '.txt', '.json', '.h', '.hpp', '.jsx', '.tsx', '.mjs', '.cxx']) assert.ok(!regex.test(ext), ext);
  }
  assert.equal(binding.mac, 'cmd+alt+b');
  assert.equal(cancel.mac, 'cmd+alt+c');
  assert.equal(cancel.when, undefined);
});

function available(command) {
  if (!command) return false;
  const r = spawnSync(command, ['--version'], { timeout: 10000, stdio: 'ignore' });
  return !r.error && r.status === 0;
}
function choose(...commands) {
  return commands.find(available);
}
function run(command, args, options = {}) {
  const { input, ...spawnOptions } = options;
  let dir;
  let fd;
  try {
    if (input !== undefined) {
      dir = fs.mkdtempSync(path.join(os.tmpdir(), 'quickjudge stdin '));
      const file = path.join(dir, 'stdin.txt');
      fs.writeFileSync(file, input, 'utf8');
      fd = fs.openSync(file, 'r');
    }
    const r = spawnSync(command, args, {
      timeout: 15000, encoding: 'utf8', ...spawnOptions, env: childEnvironment(),
      stdio: [fd ?? 'ignore', 'pipe', 'pipe']
    });
    assert.ifError(r.error);
    assert.equal(r.status, 0, `${command} ${args.join(' ')}: ${r.stderr}`);
    return r.stdout;
  } finally {
    if (fd !== undefined) fs.closeSync(fd);
    if (dir !== undefined) fs.rmSync(dir, { recursive: true, force: true });
  }
}

function assertAccepted(actual, expected, input) {
  assert.equal(judge(actual, expected), 'AC',
    `Entrada: ${JSON.stringify(input)}\nSaída produzida: ${JSON.stringify(actual)}\nSaída esperada: ${JSON.stringify(expected)}`);
}

const cases = [
  ['.c', 'sum.c', { cCompiler: choose('clang', 'gcc') }],
  ['.cpp', 'sum.cpp', { compiler: choose('clang++', 'g++') }],
  ['.java', 'Main.java', { javaCompiler: choose('javac'), javaRuntime: choose('java') }],
  ['.js', 'sum.js', { nodeInterpreter: process.execPath }],
  ['.py', 'sum.py', { pythonInterpreter: choose('python3') }],
  ['.ts', 'sum.ts', { typescriptInterpreter: choose('tsx') }]
];

for (const [ext, example, config] of cases) {
  test(`Smoke test ${ext}: run example and judge AC`, t => {
    if (Object.values(config).some(value => !value)) {
      t.skip('Compilador/interpretador não encontrado no PATH');
      return;
    }
    const adapter = languages[ext];
    const dir = fs.mkdtempSync(path.join(os.tmpdir(), 'quickjudge smoke '));
    try {
      const file = path.join(dir, example);
      fs.copyFileSync(path.join(__dirname, '..', 'examples', example), file);
      const binary = path.join(dir, 'program');
      const source = fs.readFileSync(file, 'utf8');
      const settings = adapter.settings({ get: (key, fallback) => config[key] ?? fallback });
      const context = { ...settings, file, binary, dir };
      const input = extract(source, 'input', adapter.delimiter);
      const expected = extract(source, 'output', adapter.delimiter);
      assert.notEqual(input, null);
      assert.notEqual(expected, null);
      if (adapter.compileArgs) run(settings.compiler, adapter.compileArgs(context), { cwd: dir });
      const { command, args } = adapter.execution(context);
      assertAccepted(run(command, args, { cwd: dir, input }), expected, input);
    } finally {
      fs.rmSync(dir, { recursive: true, force: true });
    }
  });
}

test('TypeScript optional modern Node runtime handles the example', t => {
  const [major, minor] = process.versions.node.split('.').map(Number);
  if (major < 22 || (major === 22 && minor < 18) || major === 23) {
    t.skip('Requer Node 22.18+ na linha 22 ou Node 24+');
    return;
  }
  const file = path.resolve(__dirname, '../examples/sum.ts');
  const adapter = languages['.ts'];
  const source = fs.readFileSync(file, 'utf8');
  const { command, args } = adapter.execution({ interpreter: process.execPath, file });
  const input = extract(source, 'input', adapter.delimiter);
  const expected = extract(source, 'output', adapter.delimiter);
  assertAccepted(run(command, args, { input }), expected, input);
});
