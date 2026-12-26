const a=require('fs').readFileSync(0,'utf8').trim().split(/\s+/);
let e=Number(a[0])+Number(a[1]),c=Number(a[2]),ans=0;
while(e>=c){let d=Math.floor(e/c); e=e%c+d; ans+=d;}
console.log(ans);
