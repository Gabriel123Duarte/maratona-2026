/*input

*/

import * as fs from 'fs';

function isVowel(c: string){
  return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u';
}

function main(){
  const input: string[] = fs.readFileSync(0, 'utf8').match(/\S+/g) || [];
  let n = Number(input[0]);
  let i = 1;
  let s;
  while(n--){
    s = input[i++];
    let ans = s;
    if(isVowel(s[s.length-1])) {
      ans += "h";
    }
    console.log(ans);
  }
}
main();
