/*input

*/

import * as fs from 'fs';

function main(){
  const [a, b]: number[] = fs.readFileSync(0, 'utf8').trim().split(/\s+/).map(Number);
  console.log(b-a);
}

main();
