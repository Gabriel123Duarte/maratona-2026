/*input
5
3 5 3
2 4 1
3 2 4
1 4 1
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
const inf = 1 << 30;
let n = num();
let g = Array.from({ length: n }, () => []);
let resp = new Int32Array(n);
function dfs(u, p, best) {
    let st = [[u, p, best]];
    while (st.length) {
        [u, p, best] = st.pop();
        resp[u] = best;
        for (let v of g[u]) {
            if (v[0] == p)
                continue;
            st.push([v[0], u, Math.min(best, v[1])]);
        }
    }
}
for (let i = 0; i < n - 1; i++) {
    let a = num(), b = num(), c = num();
    a--, b--;
    g[a].push([b, c]);
    g[b].push([a, c]);
}
dfs(n - 1, -1, inf);
console.log(resp.subarray(0, n - 1).join(" "));
