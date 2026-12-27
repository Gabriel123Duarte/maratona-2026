/*input 

1010 9
*/

import * as fs from 'fs';

function main(){
  const input: string[] = fs.readFileSync(0, 'utf8').match(/\S+/g) || [];
  let [n, k] = input.map(BigInt);

  for(let i = 2n*n; i >= 1n; i--) {
    let c = i*i;
    if(c == k) continue;
    if((c-k)%(2n*n+1n) == 0n) {
      console.log(c.toString());
      return;
    }
  }
}
main();
