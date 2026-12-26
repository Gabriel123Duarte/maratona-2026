/*input

*/

import * as fs from 'fs';

function main(){
  const input: string[] = fs.readFileSync(0, 'utf8').trim().split(/\s+/);
  let id = 0;
  let n = Number(input[id++]);
  let mp = new Map<string, number>();
  mp.set("arco", 0); mp.set("escudo", 0); mp.set("espada", 0); mp.set("pocao", 0);
  let s: string;
  while(n--){
    s = input[id++];
    mp.set(s, (mp.get(s) || 0)+1);
  }
  for(let m of [...mp].sort((a,b) => a[0].localeCompare(b[0])))
    console.log(m[0] + " " + m[1]);
}

main();
