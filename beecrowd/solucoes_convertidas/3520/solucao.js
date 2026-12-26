/*input

*/

const fs = require('fs');

function main(){
  const n = Number(fs.readFileSync(0, 'utf8').trim());
  console.log(n&1?n+2:n+1);
}

main();
