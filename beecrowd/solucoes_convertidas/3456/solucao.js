/*input 
336
*/

const fs = require('fs');

function main(){
	let n = BigInt(fs.readFileSync(0, 'utf8').trim());
	while(n > BigInt(9)) {
		console.log(n.toString());
		n = n/BigInt(10)*BigInt(3) + n%BigInt(10);
	}
	console.log(n.toString());
}

main();
