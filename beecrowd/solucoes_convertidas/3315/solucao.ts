/*input 
24 23 14 15 28 29 54

74 15 63 87 95 12 11

17 18 15 20 67 36 24

14 12 15 87 36 25 47
*/

import * as fs from 'fs';

function main(){
  const input: string[] = fs.readFileSync(0, 'utf8').match(/\S+/g) || [];
	let sum = 0, ans = 0, x, pos = 0;
	for(let i = 0; i < 4; i++) {
		sum = 0;
		for(let j = 0; j < 7; j++) {
			x = Number(input[pos++]);
			sum += x;
		}
		ans = Math.max(ans, sum);
	}
	let resp = ans;
	let bin = "";
	while(ans){
		bin = ((ans&1) ? "1" : "0") + bin;
		ans >>= 1;
	}
	console.log(resp + " = " + bin);
}

main();
