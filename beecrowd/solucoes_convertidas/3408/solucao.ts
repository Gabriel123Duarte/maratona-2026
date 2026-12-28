/*input 
3
A1
2B
1A3B
*/

import * as fs from 'fs';

function main(){
  const input: string[] = fs.readFileSync(0, 'utf8').match(/\S+/g) || [];
	let t = Number(input[0]), pos = 1;
	let sum = 0n;
	while(t--){
		let s = input[pos++];
		let aux = 0n;
		for(let c of s){
			if(c >= '0' && c <= '9')
				aux = aux*10n + BigInt(c);
		}
		sum += aux;
	}
	console.log(sum.toString());
}

main();
