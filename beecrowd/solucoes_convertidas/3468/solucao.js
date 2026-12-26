const fs = require('fs');

function main(){
  let s = fs.readFileSync(0, 'utf8').trim();
  s = s.toLowerCase();
  if(s == "oposicao" || s == "contrariedade") console.log("mas");
  else console.log("mais");
}

main();
