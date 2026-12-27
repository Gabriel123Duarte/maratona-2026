const fs = require('fs');

function main(){
  const d = fs.readFileSync(0, 'utf8').trim().split(/\s+/).map(Number);
  let n = d[0];
  let v = d.slice(1, n+1);
  v.sort((a, b) => a-b);
  if (n % 2 == 0) {
    console.log(Math.floor((v[n / 2] + v[n / 2 - 1]) / 2.0));
  } else {
    console.log(v[Math.floor(n / 2)]);
  }
}

main();
