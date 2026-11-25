'use strict';
module.exports = {

  name: "CPP",
  delimiter: '/*',
  execution({ binary }) { return { command: binary, args: [] }; },
  settings(cfg) {
    return {
      compiler: cfg.get('compiler', 'clang++'),
      standard: cfg.get('standard', 'c++20'),
      flags: cfg.get('flags', ['-O2', '-Wall', '-Wextra'])
    };
  },
  compileArgs({ standard, flags, file, binary }) {
    return [`-std=${standard}`, ...flags, file, '-o', binary];
  }
};
