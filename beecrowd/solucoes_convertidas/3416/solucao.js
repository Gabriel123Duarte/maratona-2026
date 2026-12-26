/*input
15 3 250
*/

const fs = require('fs');

function main(){
  const [n, l, d] = fs.readFileSync(0, 'utf8').trim().split(/\s+/).map(Number);
  console.log(Math.ceil((n*d)/(l*1000.0))*l);
}

main();
