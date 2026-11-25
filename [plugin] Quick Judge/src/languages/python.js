'use strict';
module.exports = {
  name: "Python",
  delimiter: '"""',
  settings(cfg) { return { interpreter: cfg.get('pythonInterpreter', 'python3') }; },
  execution({ interpreter, file }) { return { command: interpreter, args: ['-u', file] }; }
};
