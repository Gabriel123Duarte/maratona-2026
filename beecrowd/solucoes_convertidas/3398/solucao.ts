/*input 
2.34
100
*/

import * as fs from 'fs';

function fixed(x: number, p: number): string{
  let t = Math.abs(x) * 2**(p+1);
  let z = t * 5**p;
  if(Number.isSafeInteger(t) && t%2 == 1 && Number.isSafeInteger(z) && z%4 == 1)
    return (x < 0? "-" : "") + (Math.floor(z/2)/10**p).toFixed(p);
  return x.toFixed(p);
}

function main(){
	const d = fs.readFileSync(0, 'utf8').trim().split(/\s+/);
	let a = Number(d[0]);
	let b = Number(d[1]);
	console.log(fixed(a*b, 2));
}

main();
