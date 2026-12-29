/*input
6
10
15
1234567890
1000000000000
1000000000000000
1000000000000000000
*/

import * as fs from 'fs';

const input: string[] = fs.readFileSync(0, 'utf8').match(/\S+/g) || [];
let pos = 0;
function num(){ return Number(input[pos++]); }

function f(n: bigint){
  return n%2n==0n ? (n/2n) * (n+1n) : n * ((n+1n)/2n);
}

let n = num();
let out: string[] = [];
while(n--) {
  let c = BigInt(input[pos++]);
  let l = 1n, r = 816496581n; // ans for 10^18
  let ans = 0n;
  while(l <= r) {
    let mid = (l+r)/2n;
    let val = f(mid)*2n + f(mid-1n);
    
    if(val < c) {
      ans = mid;
      l = mid+1n;
    } else if(val > c){
      r = mid-1n;
    } else {
      ans = mid;
      break;
    }
  }
  out.push(ans.toString());
}
if(out.length) console.log(out.join("\n"));
