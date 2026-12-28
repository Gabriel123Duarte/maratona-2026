/*input 

3

3629

1519

2122
*/

import * as fs from 'fs';

function main(){
  const input: string[] = fs.readFileSync(0, 'utf8').match(/\S+/g) || [];
	let n = Number(input[0]), pos = 1;
	while(n--) {
		let a = Number(input[pos++]);

		let r = Math.sqrt(a/(4*3.14));
		if (r < 12)
			console.log("vermelho = R$ " + (0.09*a).toFixed(2));
		else if (r <= 15)
			console.log("azul = R$ " + (0.07*a).toFixed(2));
		else
			console.log("amarelo = R$ " + (0.05*a).toFixed(2));
	}
}

main();
// A = 4 * pi * r * r
// r*r = 4*pi/A
//
