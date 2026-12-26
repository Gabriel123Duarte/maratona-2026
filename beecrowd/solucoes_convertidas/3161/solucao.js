const a=require('fs').readFileSync(0,'utf8').trim().split(/\s+/);
const n=Number(a[0]), m=Number(a[1]);
const f=a.slice(2,2+n).map(x=>x.toLowerCase()), lines=a.slice(2+n,2+n+m).map(x=>x.toLowerCase());
const out=f.map(x=>{
  const rev=x.split('').reverse().join('');
  const ok=lines.some(t=>t.includes(x)||t.includes(rev));
  return 'Sheldon '+(ok?'come':'detesta')+' a fruta '+x;
});
if(out.length) console.log(out.join('\n'));
