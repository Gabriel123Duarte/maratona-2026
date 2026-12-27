const fs = require('fs');

function main(){
  const input = fs.readFileSync(0, 'utf8').match(/\S+/g) || [];
  for(const a of input) {
    if (a == "xxL") console.log("Esse eh o meu lugar");
    else console.log("Oi, Leonard");
  }
}
main();
