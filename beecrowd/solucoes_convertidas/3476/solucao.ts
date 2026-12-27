import * as fs from 'fs';

function fixed(x: number, p: number): string{
  let t = Math.abs(x) * 2**(p+1);
  let z = t * 5**p;
  if(Number.isSafeInteger(t) && t%2 == 1 && Number.isSafeInteger(z) && z%4 == 1)
    return (x < 0? "-" : "") + (Math.floor(z/2)/10**p).toFixed(p);
  return x.toFixed(p);
}

function main(){
	let [a, b, c] = fs.readFileSync(0, 'utf8').trim().split(/\s+/).map(Number);
  // cout << fixed << setprecision(6) << x << endl;
  // cout << fixed << setprecision(6) << y << endl;
  let ans = (a*b*c) / (a*b + a*c + b*c);
  console.log(fixed(ans, 3));
}

main();
