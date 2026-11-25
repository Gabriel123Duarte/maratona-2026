const { spawnSync } = require('node:child_process');
const { name, version } = require('../package.json');
const file = `${name}-${version}.vsix`;
function run(command, args) {
  const result = spawnSync(command, args, { stdio: 'inherit', shell: process.platform === 'win32' });
  if (result.error) { console.error(result.error.message); process.exit(1); }
  if (result.status !== 0) process.exit(result.status || 1);
}
run('npm', ['run', 'package', '--', '--out', file]);
run('code', ['--install-extension', file, '--force']);
console.log('QuickJudge instalado. Recarregue a janela do VS Code.');
