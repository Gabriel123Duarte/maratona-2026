/*input
4 2
1 1 1 1
6
*/

import * as fs from 'fs';

function main(){
  const input: string[] = fs.readFileSync(0, 'utf8').match(/\S+/g) || [];
  let n = Number(input[0]), s = Number(input[1]);
  let ans = 0n;
  let mp = new Map<number, number>();
  let x;
  for(let i = 0; i < n; i++){
    x = Number(input[i+2]);
    ans += BigInt(mp.get(s-x) || 0);
    mp.set(x, (mp.get(x) || 0)+1);
  }
  console.log(ans.toString());
}

main();
