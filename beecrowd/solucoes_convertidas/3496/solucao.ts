/*input
4
90 75 80 85
*/

/*output
170
*/

import * as fs from 'fs';

function main(){
  const input: string[] = fs.readFileSync(0, 'utf8').match(/\S+/g) || [];
  let n = Number(input[0]);
  let v = input.slice(1, n+1).map(Number);
  v.sort((a, b) => a-b);

  let ans = 0n;
  for(let i = 0; i < n; i++){
    ans += BigInt(v[i+1]);
    i++;
  }
    
  console.log(ans.toString());
}

main();
