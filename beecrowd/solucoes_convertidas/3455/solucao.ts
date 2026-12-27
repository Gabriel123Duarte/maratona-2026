/*input 
0 4 2
C
*/

import * as fs from 'fs';

function main(){
  const input: string[] = fs.readFileSync(0, 'utf8').match(/\S+/g) || [];
  let a = BigInt(input[0]), b = BigInt(input[1]), c = BigInt(input[2]);
  let ch = input[3];

  let t2 = 2n*a + 3n*b + 5n*c;

  let cost;
  if(ch == 'A') cost = 2n;
  else if(ch == 'B') cost = 3n;
  else cost = 5n;


  console.log((t2/cost).toString());

}
main();

// b = 3a/2
// a = 2b/3

// c = 5a/2
// a = 2c/5
// 3a = 2b
// a = 2b/3
// b = 3a/2

// 2c = 5a
