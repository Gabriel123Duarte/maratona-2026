/*input 
7 60
30 15
10 12
12 18
12 10
15 8
18 19
22 23
*/

import * as fs from 'fs';

const input: string[] = fs.readFileSync(0, 'utf8').match(/\S+/g) || [];
let pos = 0;
function num(){ return Number(input[pos++]); }

let n = num(), c = num();
let dp = new Int32Array(c+1);
for(let i = 1; i <= n; i++){
  let p = num(), w = num();
  for(let j = c; j >= w && j >= 1; j--) {
    dp[j] = Math.max(dp[j], p + dp[j-w]);
  }
}

console.log(dp[c]);
