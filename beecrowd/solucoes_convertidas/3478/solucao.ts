import * as fs from 'fs';

function main(){
  const input: string[] = fs.readFileSync(0, 'utf8').match(/\S+/g) || [];
  const maxn = 100010;
  let p = new Int32Array(maxn);
  let sz: number;
  function find(i: number){
    let r = i;
    while(p[r] != r) r = p[r];
    while(p[i] != i){
      let j = p[i];
      p[i] = r;
      i = j;
    }
    return r;
  }
  function merge(i: number, j: number) {
    let pi = find(i);
    let pj = find(j);
    if (pi == pj) return;

    
    p[pi] = pj;
    sz--;
  }
  let n = Number(input[0]), m = Number(input[1]), pos = 2;
  for(let i = 0; i < n; i++)
    p[i] = i;
  sz = n;
  while(m--) {
    let u = Number(input[pos++]), v = Number(input[pos++]);
    merge(u-1, v-1);
  }
  console.log(sz);
}

main();
