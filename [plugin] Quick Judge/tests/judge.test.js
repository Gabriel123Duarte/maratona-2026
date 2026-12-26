const { test } = require('node:test');
const assert = require('node:assert/strict');
const { extract, judge } = require('../src/judge');
const cpp = require('../src/languages/cpp');
test('extract input and output', () => {
  const s = '/*input\n1 2\n*/\n/*output\n3\n*/';
  assert.equal(extract(s,'input'),'1 2\n');
  assert.equal(extract(s,'output'),'3\n');
  assert.equal(extract('', 'output'),null);
  assert.equal(extract('/*output\n*/','output'),'');
});
test('AC normalizes CRLF and final newline', () => assert.equal(judge('3\r\n','3'),'AC'));
test('PE whitespace', () => assert.equal(judge('1  2','1 2'),'PE'));
test('WA different tokens', () => { assert.equal(judge('12','1 2'),'WA'); assert.equal(judge('4','3'),'WA'); });
test('C++ compiler arguments', () => assert.deepEqual(cpp.compileArgs({standard:'c++20',flags:['-O2'],file:'a b.cpp',binary:'/tmp/a'}),['-std=c++20','-O2','a b.cpp','-o','/tmp/a']));
test('Python blocks and empty output', () => {
  const s = '"""input\n2 3\n"""\n"""output\n5\n"""';
  assert.equal(extract(s,'input','"""'),'2 3\n');
  assert.equal(extract(s,'output','"""'),'5\n');
  assert.equal(extract('"""output\n"""','output','"""'),'');
  assert.equal(extract('', 'output','"""'),null);
});
test('Python adapter and extension registry', () => {
  const languages = require('../src/languages');
  assert.deepEqual(Object.keys(languages).sort(), ['.c','.cpp','.java','.js','.py','.ts']);
  assert.deepEqual(languages['.py'].execution({interpreter:'python3',file:'a b.py'}),{command:'python3',args:['-u','a b.py']});
});
