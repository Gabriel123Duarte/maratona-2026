const fs = require('fs');

const maxn = 50;
let fib = Array(maxn).fill(0);
function gcd(a, b) { return !b ? a : gcd(b, a % b); }

function check(val) {
  for(let i = 0; i < maxn; i++) {
    if(fib[i] == val)
      return true;
  }
  return false;
}

function main(){
  let [n, m] = fs.readFileSync(0, 'utf8').trim().split(/\s+/).map(Number);

    console.log(gcd(n,m));
}

main();
