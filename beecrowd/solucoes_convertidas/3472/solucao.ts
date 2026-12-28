import * as fs from 'fs';

function main(){
  const input: string[] = fs.readFileSync(0, 'utf8').match(/\S+/g) || [];
  let n = Number(input[0]);
  
  n *= 2;
  let pos = 0;
  // Mesma ordem de eliminacao, calculando o sobrevivente de tras para frente.
  for(let sz = 2; sz <= n; sz++)
    pos = (pos + 29) % sz;
  if (pos == 0 || pos == 1) console.log("vai ganhar");
  else console.log("nao vai ganhar");
}

main();
