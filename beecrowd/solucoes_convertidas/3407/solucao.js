/*input 
12 6
0 1 0 1 0 1 0 1 0 1 0 0
1 0 1 0 1 0 1 0 1 0 1 0  
*/

const fs = require('fs');

function main(){
	const d = fs.readFileSync(0, 'utf8').trim().split(/\s+/).map(Number);
	let pos = 0;
	let n = d[pos++], k = d[pos++];
	let v = [0, 0];
	let x;
	for(let i = 0; i < 2; i++){
		for(let j = 0; j < n; j++){
			x = d[pos++];
			v[i] += x;
		}
	}
	if(v[0] == k) console.log("Tudo certo.");
	else if(v[0] != k && v[1] == k) console.log("Pegou de Samuel.");
	else console.log("Pegou de um estranho.");
}

main();
