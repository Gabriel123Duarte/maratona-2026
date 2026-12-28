/*input 
1
6
400 100 200 350 300 250
*/

import * as fs from 'fs';

function main(){
  const input: string[] = fs.readFileSync(0, 'utf8').match(/\S+/g) || [];
	let t = Number(input[0]), pos = 1;
	while(t--){
		let n = Number(input[pos++]);
		let v = input.slice(pos, pos+n).map(Number);
		pos += n;
		v.sort((a, b) => b-a);
		let ans = 0;
		for(let i = 0; i + 2 < n; i += 3)
			ans += Math.min(v[i], Math.min(v[i+1], v[i+2]));
		
		console.log(ans);
	}
}

main();
