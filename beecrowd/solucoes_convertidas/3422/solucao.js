/*input
5
30 1T
48 1T
20 2T
45 2T
50 2T
*/

const fs = require('fs');

function main(){
  const d = fs.readFileSync(0, 'utf8').trim().split(/\s+/);
  let pos = 0;
  let n = Number(d[pos++]);
  while(n--) {
    let o = Number(d[pos++]), t = parseInt(d[pos++]);
    let ans = o + (t == 2? 45 : 0) - Math.max(0, o-45);
    let out = String(ans);
    if(o > 45)
      out += "+" + (o-45);
    console.log(out);
  }
}

main();
