import * as fs from 'fs';

function main(){
  let n: number = Number(fs.readFileSync(0, 'utf8').trim()) >>> 0;
  console.log(n && !(n & (n-1)) ? "true" : "false");
}

main();
