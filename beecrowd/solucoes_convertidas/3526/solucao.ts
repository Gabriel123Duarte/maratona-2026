/*input

*/

import * as fs from 'fs';

function main(){
  let [s, p, n]: number[] = fs.readFileSync(0, 'utf8').trim().split(/\s+/).map(Number);
  s -= p*n;
  console.log(s >= p ? "SIM" : "NAO");
}

main();
