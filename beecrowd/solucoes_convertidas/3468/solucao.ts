import * as fs from 'fs';

function main(){
  let s: string = fs.readFileSync(0, 'utf8').trim();
  s = s.toLowerCase();
  if(s == "oposicao" || s == "contrariedade") console.log("mas");
  else console.log("mais");
}

main();
