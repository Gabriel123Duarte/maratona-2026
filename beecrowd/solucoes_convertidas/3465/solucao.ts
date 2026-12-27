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
  let p = (a+b+c)/2.0;
  let area = Math.sqrt(p*(p-a)*(p-b)*(p-c));
  console.log(fixed(area, 3) + " m2");
}

main();
