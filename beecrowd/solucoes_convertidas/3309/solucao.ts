/*input 
3

2 3 5
*/

import * as fs from 'fs';

const input: string[] = fs.readFileSync(0, 'utf8').match(/\S+/g) || [];
let pos = 0;
function num(){ return Number(input[pos++]); }

function isHappy(n: number){
  if(n == 1) return true;
  let aux = n;
  let mp = new Set<number>();
  mp.add(n);
  do {
    let sum = 0;
    while(aux) {
      sum += (aux%10)*(aux%10);
      aux = Math.trunc(aux/10);
    }
    aux = sum;
    if(mp.has(aux))
      break;
    mp.add(aux);
    // cout << aux << " " << n << endl;
  }while(aux != 1 && aux != n);
  return aux == 1;
}

let ans = 0;
let n = num(), x;
while(n--){
  x = num();
  ans += Number(isHappy(x));
}
console.log(ans);
