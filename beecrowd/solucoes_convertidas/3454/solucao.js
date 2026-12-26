/*input 
XOX
*/

const fs = require('fs');

function main(){
  let s = fs.readFileSync(0, 'utf8').trim();
  if (s == "XXO" || s == "OXX") console.log("Alice");
  else if(s == "XOX") console.log("*");
  else console.log("?");
}

main();
