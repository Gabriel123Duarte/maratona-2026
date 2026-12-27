import * as fs from 'fs';

function main(){
  const input: string[] = fs.readFileSync(0, 'utf8').match(/\S+/g) || [];
  let [a, b, c] = input.map(Number);
  if (a + b <= c || a + c <= b || b + c <= a || a*a != b*b + c*c) {
    console.log("Nao eh retangulo!");
  }
  else {
    let area = 3 * c * c / 8.0 + b*c/2.0;
    let ans = Math.floor(area);
    if(area - ans > 0.5 || (area - ans == 0.5 && ans % 2 != 0))
      ans++;
    console.log("AREA = " + ans);
  }
}
main();
