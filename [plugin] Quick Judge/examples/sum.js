/*input
2 3
*/

/*output
5
*/

const fs = require('node:fs');
const [a, b] = fs.readFileSync(0, 'utf8').trim().split(/\s+/).map(Number);
console.log(a + b);
