/*input

*/

const fs = require('fs');

function main(){
  const [a, b] = fs.readFileSync(0, 'utf8').trim().split(/\s+/).map(Number);
  console.log(b-a);
}

main();
