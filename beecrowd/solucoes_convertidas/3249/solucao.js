const a=require('fs').readFileSync(0,'utf8').trim().split(/\s+/);
const n=Number(a[0]);let ans=0;
for(let i=1;i<=n;i++) if(!a[i].includes('CD')) ans++;
console.log(ans);
