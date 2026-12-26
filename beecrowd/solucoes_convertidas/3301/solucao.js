const a=require('fs').readFileSync(0,'utf8').trim().split(/\s+/);
const v=a.map(Number), names=['huguinho','zezinho','luisinho'];
console.log(names[v.lastIndexOf(v.slice().sort((x,y)=>x-y)[1])]);
