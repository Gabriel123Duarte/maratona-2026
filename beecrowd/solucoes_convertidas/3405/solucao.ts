/*input 
5
*/

import * as fs from 'fs';

function main(){
	let n = BigInt(fs.readFileSync(0, 'utf8').trim());
	let ans = BigInt(0);
	for(let i = BigInt(5); i <= n; i *= BigInt(5))
		ans += n/i;
	console.log(ans.toString());
}

main();
