/*input 
4
*/

import * as fs from 'fs';

const modn = 1000000007n;
function main(){
  const input: string[] = fs.readFileSync(0, 'utf8').match(/\S+/g) || [];
  let n = Number(input[0]);
  let v = [1n, 0n, 0n];
  for(let i = 2; i <= n; i++){
    v[i%3] = BigInt(i-1)*(v[(i-1)%3]+v[(i-2)%3]);
    v[i%3] %= modn;
  }

  console.log(v[n%3].toString());
}
main();
