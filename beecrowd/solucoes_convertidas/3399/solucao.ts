/*input 
1 2 3 10000
*/

import * as fs from 'fs';

function main(){
	let [a, b, c, n] = fs.readFileSync(0, 'utf8').trim().split(/\s+/).map(BigInt);
	let diff = b-a;
	let multi = (c-b)/diff;
	n--;
	console.log((a + diff*multi*n).toString());
}

main();
