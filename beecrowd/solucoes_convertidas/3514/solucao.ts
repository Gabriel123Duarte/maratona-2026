/*input
4 2 5
*/

/*output
1584
*/

import * as fs from 'fs';

const modn = 1000000007n;
function main(){
  const input: string[] = fs.readFileSync(0, 'utf8').match(/\S+/g) || [];
  let a = BigInt(input[0]), b = BigInt(input[1]), c = Number(input[2]);
  let dp = [1n, a, a*a + b];
  for(let i = 3; i <= c; i++){
    dp[i%3] = (dp[(i-1)%3] * a)%modn;
    dp[i%3] = (dp[i%3] + (dp[(i-2)%3] * b)%modn) %modn;
  }
  console.log(dp[c%3].toString());
}
main();
