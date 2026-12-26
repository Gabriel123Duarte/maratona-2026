const a=require('fs').readFileSync(0,'utf8').trim().split(/\s+/);
const n=Number(a[0]), p=[];
for(let i=0;i<n;i++) p.push(a.slice(1+3*i,4+3*i).map(Number));
const out=p.map(([x,y,z],i)=>{
  let best=2501;
  for(let j=0;j<n;j++) if(i!==j){
    const [u,v,w]=p[j]; best=Math.min(best,(x-u)**2+(y-v)**2+(z-w)**2);
  }
  return best<=400?'A':best<=2500?'M':'B';
});
if(out.length) console.log(out.join('\n'));
