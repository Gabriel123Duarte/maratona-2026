'use strict';

module.exports = {
  name: 'C',
  delimiter: '/*',
  settings(cfg) {
    return {
      compiler: cfg.get('cCompiler', 'clang'),
      standard: cfg.get('cStandard', 'c17'),
      flags: cfg.get('cFlags', ['-O2', '-Wall', '-Wextra'])
    };
  },
  compileArgs({ standard, flags, file, binary }) {
    return [`-std=${standard}`, ...flags, file, '-o', binary, '-lm'];
  },
  execution({ binary }) {
    return { command: binary, args: [] };
  }
};
