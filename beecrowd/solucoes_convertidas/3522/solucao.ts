/*input

*/

import * as fs from 'fs';

const input: string[] = fs.readFileSync(0, 'utf8').match(/\S+/g) || [];
let pos = 0;
function num(){ return Number(input[pos++]); }

let n = num(), k = BigInt(input[pos++]);
let mp = new Map<string, number>();
mp.set("0,0", 1);

let prefix = 0n, x: bigint;
let ans = 0n;
let sum = 0;
for(let i = 0; i < n; i++) {
  x = BigInt(input[pos++]);
  prefix = (prefix + x%k + k)%k;
  sum += x&1n ? 1 : -1;
  let key = prefix + "," + sum;
  let cnt = mp.get(key) || 0;
  ans += BigInt(cnt);
  mp.set(key, cnt+1);
}

console.log(ans.toString());

// 2 1 2 1
// 2 3 5 6
// 2 0 2
