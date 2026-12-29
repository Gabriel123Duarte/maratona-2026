/*input

*/

import * as fs from 'fs';

const input: string[] = fs.readFileSync(0, 'utf8').match(/\S+/g) || [];
let pos = 0;
function num(){ return Number(input[pos++]); }

let c = num();
while(c--) {
  let n = num(), h = num(), f = num();
  let total = Array.from({length: h+1}, () => new Int32Array(n));
  let dp = new Int32Array(n), best = new Int32Array(h+1);
  let x, y;
  for(let i = 0; i < n; i++) {
    x = num();
    while(x--) {
      y = num();
      total[y][i]++;
    }
  }

  for(let height = 1; height <= h; height++) {
    for(let i = 0; i < n; i++){
      let stay = dp[i];
      let jump = height >= f ? best[height - f] : 0;

      dp[i] = total[height][i] + Math.max(stay, jump);
      best[height] = Math.max(best[height], dp[i]);
    }
  }
  console.log(best[h]);
}
