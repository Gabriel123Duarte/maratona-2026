/*input 
axxxxyyyyb
xy
*/

import * as fs from 'fs';

function main(){
  const input: string[] = fs.readFileSync(0, 'utf8').match(/\S+/g) || [];
  let [a, b] = input;
  while(1) {
    let it = a.indexOf(b);
    if(it == -1) break;
    a = a.slice(0, it) + a.slice(it + b.length);
  }
  console.log(a.length ? a : "null value");
}
main();
