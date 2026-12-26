const a=require('fs').readFileSync(0,'utf8').trim().split(/\s+/);
const n=Number(a[0]),low=[],high=[];
let m=0;
for(let i=0;i<n;i++){low.push(Number(a[2*i+1]));high.push(Number(a[2*i+2]));m=Math.max(m,high[i]);}
const p=new Uint8Array(m+1);p.fill(1);p[0]=0;if(m>=1)p[1]=0;
for(let i=2;i*i<=m;i++)if(p[i]) for(let j=i*i;j<=m;j+=i)p[j]=0;
const pref=new Uint32Array(m+1);
for(let i=1;i<=m;i++) pref[i]=pref[i-1]+p[i];
const out=[];
for(let i=0;i<n;i++)out.push(String(pref[high[i]]-(low[i]>0?pref[low[i]-1]:0)));
if(out.length) console.log(out.join('\n'));
