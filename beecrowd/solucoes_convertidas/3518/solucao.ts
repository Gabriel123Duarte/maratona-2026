/*input
5 10
1 2 3 4 5
*/

/*output
4
*/

import * as fs from 'fs';

function main(){
  const input: string[] = fs.readFileSync(0, 'utf8').match(/\S+/g) || [];
  let n = Number(input[0]);
  let t = BigInt(input[1]);
  let v = input.slice(2, n+2).map(BigInt);

  let ans = 0, l = 0;
  let sum = 0n;

  

  for(let i = 0; i < n; i++){
      sum += v[i];

      while(sum > t){
          sum -= v[l];
          l++;
      }

      ans = Math.max(ans, i - l + 1);
  }

  console.log(ans);
}

main();
