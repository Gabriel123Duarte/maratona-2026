import * as fs from 'fs';

const maxn = 50;
let fib: number[] = Array(maxn).fill(0);
function gcd(a: number, b: number): number { return !b ? a : gcd(b, a % b); }

function check(val: number): boolean {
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
