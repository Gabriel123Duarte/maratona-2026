'use strict';

module.exports = {
  name: 'JavaScript',
  delimiter: '/*',
  settings(cfg) {
    return { interpreter: cfg.get('nodeInterpreter', 'node') };
  },
  execution({ interpreter, file }) {
    return { command: interpreter, args: [file] };
  }
};
