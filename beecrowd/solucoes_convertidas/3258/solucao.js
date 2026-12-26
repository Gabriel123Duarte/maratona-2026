const a=require('fs').readFileSync(0,'utf8').trim().split(/\s+/);
const t=Number(a[0]), n=Number(a[1]), h=[];
let mn=Infinity;
for(let i=0;i<n;i++){const w=Number(a[i+2]);h.push({w:w,k:1,v:w});mn=Math.min(mn,w);}
function gt(a,b){return a.v!==b.v?a.v>b.v:a.w!==b.w?a.w>b.w:a.k>b.k;}
function down(i){
  while(true){
    let j=i,l=2*i+1,r=l+1;
    if(l<n&&gt(h[l],h[j]))j=l;
    if(r<n&&gt(h[r],h[j]))j=r;
    if(j===i)break;
    [h[i],h[j]]=[h[j],h[i]];i=j;
  }
}
for(let i=Math.floor(n/2)-1;i>=0;i--)down(i);
let ans=0;
while(mn/h[0].v<=t){
  ++h[0].k;h[0].v=h[0].w/h[0].k;mn=Math.min(mn,h[0].v);down(0);ans++;
}
console.log(ans);
