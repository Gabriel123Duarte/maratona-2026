import * as fs from 'fs';

function main(){
  const input: string[] = fs.readFileSync(0, 'utf8').match(/\S+/g) || [];
  let s = input[0];
  if (s.length == 1) {
    switch(s[0]) {
      case '1':
        console.log("um");
        break;
      case '2':
        console.log("dois");
        break;
      case '3':
        console.log("tres");
        break;
      case '4':
        console.log("quatro");
        break;
      case '5':
        console.log("cinco");
        break;
      case '6':
        console.log("seis");
        break;
      case '7':
        console.log("sete");
        break;
      case '8':
        console.log("oito");
        break;
      case '9':
        console.log("nove");
        break;
      case '0':
        console.log("zero");
        break;
    }
  } else {
    if(s == "zero") console.log("0");
    else if(s == "um") console.log("1");
    else if(s == "dois") console.log("2");
    else if(s == "tres") console.log("3");
    else if(s == "quatro") console.log("4");
    else if(s == "cinco") console.log("5");
    else if(s == "seis") console.log("6");
    else if(s == "sete") console.log("7");
    else if(s == "oito") console.log("8");
    else if(s == "nove") console.log("9");
  }
}
main();
