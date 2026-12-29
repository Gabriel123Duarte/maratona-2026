/*input
6
10
15
1234567890
1000000000000
1000000000000000
1000000000000000000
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
function f(n) {
    return n % 2n == 0n ? (n / 2n) * (n + 1n) : n * ((n + 1n) / 2n);
}
let n = num();
let out = [];
while (n--) {
    let c = BigInt(input[pos++]);
    let l = 1n, r = 816496581n; // ans for 10^18
    let ans = 0n;
    while (l <= r) {
        let mid = (l + r) / 2n;
        let val = f(mid) * 2n + f(mid - 1n);
        if (val < c) {
            ans = mid;
            l = mid + 1n;
        }
        else if (val > c) {
            r = mid - 1n;
        }
        else {
            ans = mid;
            break;
        }
    }
    out.push(ans.toString());
}
if (out.length)
    console.log(out.join("\n"));
