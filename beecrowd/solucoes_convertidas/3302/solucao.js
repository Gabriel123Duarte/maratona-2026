const a=require('fs').readFileSync(0,'utf8').trim().split(/\s+/);
const n=Number(a[0]),out=[];
for(let i=1;i<=n;i++) out.push('resposta '+i+': '+Number(a[i]));
if(out.length) console.log(out.join('\n'));
