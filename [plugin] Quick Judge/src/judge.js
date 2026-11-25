'use strict';
function extract(source, name, delimiter = '/*') {
  const m = delimiter === '"""' ? new RegExp('"""' + name + '\\b([\\s\\S]*?)"""').exec(source) : new RegExp('/\\*' + name + '\\b([\\s\\S]*?)\\*/').exec(source);
  return m ? m[1].replace(/^\r?\n/, '') : null;
}
function judge(actual, expected) {
  const normalize = s => s.replace(/\r\n/g, '\n').replace(/\n$/, '');
  const tokens = s => s.trim().split(/\s+/).filter(Boolean);
  if (normalize(actual) === normalize(expected)) return 'AC';
  return JSON.stringify(tokens(actual)) === JSON.stringify(tokens(expected)) ? 'PE' : 'WA';
}
module.exports = { extract, judge };
