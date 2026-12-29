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
let [d, m] = input[0].split("/").map(Number);
if (m == 1) {
    if (d <= 19)
        console.log("capricornio");
    else
        console.log("aquario");
}
else if (m == 2) {
    if (d <= 18)
        console.log("aquario");
    else
        console.log("peixes");
}
else if (m == 3) {
    if (d <= 20)
        console.log("peixes");
    else
        console.log("aries");
}
else if (m == 4) {
    if (d <= 20)
        console.log("aries");
    else
        console.log("touro");
}
else if (m == 5) {
    if (d <= 20)
        console.log("touro");
    else
        console.log("gemeos");
}
else if (m == 6) {
    if (d <= 20)
        console.log("gemeos");
    else
        console.log("cancer");
}
else if (m == 7) {
    if (d <= 20)
        console.log("cancer");
    else
        console.log("leao");
}
else if (m == 8) {
    if (d <= 20)
        console.log("leao");
    else
        console.log("virgem");
}
else if (m == 9) {
    if (d <= 20)
        console.log("virgem");
    else
        console.log("libra");
}
else if (m == 10) {
    if (d <= 20)
        console.log("libra");
    else
        console.log("escorpiao");
}
else if (m == 11) {
    if (d <= 20)
        console.log("escorpiao");
    else
        console.log("sagitario");
}
else if (m == 12) {
    if (d <= 20)
        console.log("sagitario");
    else
        console.log("capricornio");
}
// puts("capricornio");
