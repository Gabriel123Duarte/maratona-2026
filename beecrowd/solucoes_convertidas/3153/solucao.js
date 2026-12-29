/*input
4
add quiboaquinaehtop
add quiboaquinacura
find quiboa
find terraplana
*/
var __createBinding = (this && this.__createBinding) || (Object.create ? (function(o, m, k, k2) {
    if (k2 === undefined) k2 = k;
    var desc = Object.getOwnPropertyDescriptor(m, k);
    if (!desc || ("get" in desc ? !m.__esModule : desc.writable || desc.configurable)) {
      desc = { enumerable: true, get: function() { return m[k]; } };
    }
    Object.defineProperty(o, k2, desc);
}) : (function(o, m, k, k2) {
    if (k2 === undefined) k2 = k;
    o[k2] = m[k];
}));
var __setModuleDefault = (this && this.__setModuleDefault) || (Object.create ? (function(o, v) {
    Object.defineProperty(o, "default", { enumerable: true, value: v });
}) : function(o, v) {
    o["default"] = v;
});
var __importStar = (this && this.__importStar) || (function () {
    var ownKeys = function(o) {
        ownKeys = Object.getOwnPropertyNames || function (o) {
            var ar = [];
            for (var k in o) if (Object.prototype.hasOwnProperty.call(o, k)) ar[ar.length] = k;
            return ar;
        };
        return ownKeys(o);
    };
    return function (mod) {
        if (mod && mod.__esModule) return mod;
        var result = {};
        if (mod != null) for (var k = ownKeys(mod), i = 0; i < k.length; i++) if (k[i] !== "default") __createBinding(result, mod, k[i]);
        __setModuleDefault(result, mod);
        return result;
    };
})();
const fs = __importStar(require("fs"));
const input = fs.readFileSync(0, 'utf8').match(/\S+/g) || [];
let pos = 0;
function num() { return Number(input[pos++]); }
const maxn = 1000010;
let trie = new Int32Array(maxn), nxt = new Int32Array(maxn), words = new Int32Array(maxn);
let letter = new Uint8Array(maxn), cnt = 1;
function child(root, c) {
    for (let i = trie[root]; i; i = nxt[i])
        if (letter[i] == c)
            return i;
    return 0;
}
function add(s) {
    let root = 1;
    for (let c of s) {
        let x = c.charCodeAt(0) - 97;
        let v = child(root, x);
        if (!v) {
            v = ++cnt;
            letter[v] = x;
            nxt[v] = trie[root];
            trie[root] = v;
        }
        root = v;
        words[root]++;
    }
}
function find(s) {
    let root = 1;
    for (let c of s) {
        root = child(root, c.charCodeAt(0) - 97);
        if (!root)
            return 0;
    }
    return words[root];
}
let n = num();
let out = [];
while (n--) {
    let a = input[pos++], b = input[pos++];
    if (a == "add")
        add(b);
    else
        out.push(find(b));
}
if (out.length)
    console.log(out.join("\n"));
