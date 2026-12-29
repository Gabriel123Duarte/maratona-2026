/*input 
4
add quiboaquinaehtop
add quiboaquinacura
find quiboa
find terraplana
*/

import * as fs from 'fs';

const input: string[] = fs.readFileSync(0, 'utf8').match(/\S+/g) || [];
let pos = 0;
function num(){ return Number(input[pos++]); }

const maxn = 1000010;
let trie = new Int32Array(maxn), nxt = new Int32Array(maxn), words = new Int32Array(maxn);
let letter = new Uint8Array(maxn), cnt = 1;

function child(root: number, c: number){
  for(let i = trie[root]; i; i = nxt[i])
    if(letter[i] == c) return i;
  return 0;
}

function add(s: string){
  let root = 1;
  for(let c of s) {
    let x = c.charCodeAt(0)-97;
    let v = child(root, x);
    if(!v){
      v = ++cnt;
      letter[v] = x;
      nxt[v] = trie[root];
      trie[root] = v;
    }
    root = v;
    words[root]++;

  }
}

function find(s: string){
  let root = 1;
  for(let c of s){
    root = child(root, c.charCodeAt(0)-97);
    if(!root) return 0;
  }
  return words[root];
}


let n = num();
let out: number[] = [];
while(n--) {
  let a = input[pos++], b = input[pos++];
  if(a == "add") add(b);
  else out.push(find(b));
}
if(out.length) console.log(out.join("\n"));
