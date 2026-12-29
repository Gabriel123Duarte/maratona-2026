/*input
3

2 3 5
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
function isHappy(n) {
    if (n == 1)
        return true;
    let aux = n;
    let mp = new Set();
    mp.add(n);
    do {
        let sum = 0;
        while (aux) {
            sum += (aux % 10) * (aux % 10);
            aux = Math.trunc(aux / 10);
        }
        aux = sum;
        if (mp.has(aux))
            break;
        mp.add(aux);
        // cout << aux << " " << n << endl;
    } while (aux != 1 && aux != n);
    return aux == 1;
}
let ans = 0;
let n = num(), x;
while (n--) {
    x = num();
    ans += Number(isHappy(x));
}
console.log(ans);
