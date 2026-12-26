const a=require('fs').readFileSync(0,'utf8').trim().split(/\s+/);
console.log(a[0].length>=10?'palavrao':'palavrinha');
