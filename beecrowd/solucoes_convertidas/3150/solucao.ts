/*input 
4 6

0 1

1 2

1 2

1 3

1 3

1 3
*/

import * as fs from 'fs';

const input: string[] = fs.readFileSync(0, 'utf8').match(/\S+/g) || [];
let pos = 0;
function num(){ return Number(input[pos++]); }

const deg = new Int32Array(1010);
let n = num(), m = num();
while(m--) {
  let a = num(), b = num();
  deg[a]++;
  deg[b]++;
}

let odds = 0;
for(let i = 0; i < n; i++)
  odds += deg[i]&1;

if(!odds) {
  console.log("Rambo esta salvo");
} else {
  console.log("Rambo esta perdido");
}
