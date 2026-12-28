/*input 
4

1 1

2 2

3 3

4 4
*/

import * as fs from 'fs';

function main(){
  const input: string[] = fs.readFileSync(0, 'utf8').match(/\S+/g) || [];
	let n = Number(input[0]), pos = 1;
	let bispos: number[][] = [];
	let diag1 = new Map<number, number>(), diag2 = new Map<number, number>();
	for(let i = 0; i < n; i++) {
		let x = Number(input[pos++]), y = Number(input[pos++]);
		bispos.push([x, y]);
		diag1.set(x-y, (diag1.get(x-y) || 0)+1);
		diag2.set(x+y, (diag2.get(x+y) || 0)+1);
	}
	let ans = 0;
	for(let b of bispos) {
		if(diag1.get(b[0]-b[1]) == 1 && diag2.get(b[0]+b[1]) == 1)
			ans++;
	}
	console.log(ans);
}

main();
