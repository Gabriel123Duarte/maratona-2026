/*input

*/

const fs = require('fs');

function main(){
  const input = fs.readFileSync(0, 'utf8').trim().split(/\s+/).map(Number);
  let id = 0;
  let n = input[id++], m = input[id++];
  let v = new Array(n+1);
  v[0] = 0;
  for(let i = 1; i <= n; i++){
    v[i] = input[id++];
    v[i] += v[i-1];
  }
  let l, r;
  let out = [];
  while(m--){
    l = input[id++]; r = input[id++];
    out.push(v[r] - v[l-1]);
  }
  if(out.length) console.log(out.join('\n'));
}

main();
