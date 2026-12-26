'use strict';

module.exports = {
  name: 'TypeScript',
  delimiter: '/*',
  settings(cfg) {
    return { interpreter: cfg.get('typescriptInterpreter', 'tsx') };
  },
  execution({ interpreter, file }) {
    return { command: interpreter, args: [file] };
  }
};
