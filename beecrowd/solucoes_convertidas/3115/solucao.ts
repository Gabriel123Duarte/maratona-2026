/*input 
5
3 5 3
2 4 1
3 2 4
1 4 1
*/

import * as fs from 'fs';

const input: string[] = fs.readFileSync(0, 'utf8').match(/\S+/g) || [];
let pos = 0;
function num(){ return Number(input[pos++]); }

const inf = 1<<30;
let n = num();
let g: [number, number][][] = Array.from({length: n}, () => []);
let resp = new Int32Array(n);

function dfs(u: number, p: number, best: number){
  let st: [number, number, number][] = [[u, p, best]];
  while(st.length){
    [u, p, best] = st.pop()!;
    resp[u] = best;
    for(let v of g[u]){
      if(v[0] == p) continue;
      st.push([v[0], u, Math.min(best, v[1])]);
    }
  }
}

for(let i = 0; i < n-1; i++){
  let a = num(), b = num(), c = num();
  a--, b--;
  g[a].push([b, c]);
  g[b].push([a, c]);
}

dfs(n-1, -1, inf);
console.log(resp.subarray(0,n-1).join(" "));
