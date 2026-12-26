/*input

*/

import * as fs from 'fs';

function main(){
  const v: number[] = fs.readFileSync(0, 'utf8').trim().split(/\s+/).map(Number);
  let id = 0;
  let h = v[id++], m = v[id++];
  let fumo = false;
  let x: number, y: number;
  for(let i = 0; i < 3; i++){
    x = v[id++]; y = v[id++];
    if (x < h) continue;
    if (x < 7) continue;
    if (x == 7 && !y) continue;
    if (x == h) fumo = fumo || y >= m;
    else fumo = true;
  }
  console.log(fumo ? "FUMO" : "LIVRE");
}

main();
