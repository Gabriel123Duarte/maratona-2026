/*input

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
let n = num(), k = BigInt(input[pos++]);
let mp = new Map();
mp.set("0,0", 1);
let prefix = 0n, x;
let ans = 0n;
let sum = 0;
for (let i = 0; i < n; i++) {
    x = BigInt(input[pos++]);
    prefix = (prefix + x % k + k) % k;
    sum += x & 1n ? 1 : -1;
    let key = prefix + "," + sum;
    let cnt = mp.get(key) || 0;
    ans += BigInt(cnt);
    mp.set(key, cnt + 1);
}
console.log(ans.toString());
// 2 1 2 1
// 2 3 5 6
// 2 0 2
