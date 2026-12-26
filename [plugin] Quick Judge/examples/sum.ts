/*input
2 3
*/

/*output
5
*/

import * as fs from 'node:fs';

const [a, b]: number[] = fs.readFileSync(0, 'utf8').trim().split(/\s+/).map(Number);
console.log(a + b);
