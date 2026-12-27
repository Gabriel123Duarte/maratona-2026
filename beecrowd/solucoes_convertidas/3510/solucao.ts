/*input
{{}()[]]
*/
/*output
2
*/

import * as fs from 'fs';

function main(){
  const input: string[] = fs.readFileSync(0, 'utf8').match(/\S+/g) || [];
    let s = input[0];

    let p = 0, c = 0, ch = 0;
    let ans = 0;

    for (const x of s) {
        if (x == '(') p++;
        else if (x == '[') c++;
        else if (x == '{') ch++;

        else if (x == ')') {
            if (p > 0) p--;
            else ans++;
        }
        else if (x == ']') {
            if (c > 0) c--;
            else ans++;
        }
        else if (x == '}') {
            if (ch > 0) ch--;
            else ans++;
        }
    }

    ans += p + c + ch;

    console.log(ans);
}
main();
