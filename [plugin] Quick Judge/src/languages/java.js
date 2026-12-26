'use strict';

const fs = require('node:fs');
const path = require('node:path');

module.exports = {
  name: 'Java',
  delimiter: '/*',
  settings(cfg) {
    return {
      compiler: cfg.get('javaCompiler', 'javac'),
      flags: cfg.get('javaCompilerFlags', ['-encoding', 'UTF-8']),
      runtime: cfg.get('javaRuntime', 'java'),
      runtimeFlags: cfg.get('javaRuntimeFlags', []),
      mainClass: cfg.get('javaMainClass', '')
    };
  },
  compileArgs({ flags, file, dir }) {
    return [...flags, '-d', dir, file];
  },
  execution({ runtime, runtimeFlags, mainClass, file, dir }) {
    const base = path.basename(file, '.java');
    // Prefer the class matching the filename; also support non-public Main.
    const entry = mainClass.trim() || (
      !fs.existsSync(path.join(dir, base + '.class')) &&
      fs.existsSync(path.join(dir, 'Main.class')) ? 'Main' : base
    );
    return { command: runtime, args: [...runtimeFlags, '-cp', dir, entry] };
  }
};
