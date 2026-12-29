/*input

*/

import * as fs from 'fs';

const input: string[] = fs.readFileSync(0, 'utf8').match(/\S+/g) || [];
let pos = 0;
function num(){ return Number(input[pos++]); }

let n = num(), m = num();
if(!n || !m) {
  console.log("");
  console.log(0);
} else {
  let a = new Set<number>(), b = new Set<number>();
  let x;
  while(n--){
    x = num();
    a.add(x);
  }

  while(m--){
    x = num();
    if(a.has(x))
      b.add(x);
    a.add(x);
  }
  console.log([...a].sort((x, y) => x-y).join(" "));
  console.log(b.size);
}
