const a=require('fs').readFileSync(0,'utf8').trim().split(/\s+/);
// Os inteiros sao mantidos exatos mesmo acima de 2^53.
const x=BigInt(a[0]), b=BigInt(a[1]), y=(b-2n*x)/2n;
console.log(y.toString()+'\n'+(x-y).toString());
