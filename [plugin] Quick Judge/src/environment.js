'use strict';

// A judge compares plain program output. Shell/IDE color preferences
// must not introduce invisible ANSI bytes into that output.
function childEnvironment(base = process.env) {
  const env = { ...base };
  delete env.FORCE_COLOR;
  delete env.CLICOLOR_FORCE;
  env.NO_COLOR = '1';
  env.NODE_DISABLE_COLORS = '1';
  env.CLICOLOR = '0';
  return env;
}

module.exports = { childEnvironment };
