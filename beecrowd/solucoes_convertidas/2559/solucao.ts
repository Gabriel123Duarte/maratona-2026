/*input
5
2 13 5 13 7
5
1 1 3
2 4 5 13 6
3 2 4
1 2 0
3 1 5
*/


import * as fs from 'fs';

const MAXN = 200010;

const sum = new Float64Array(MAXN << 2);
const cnt7 = new Int32Array(MAXN << 2);
const cnt13 = new Int32Array(MAXN << 2);
const lazy7 = new Int32Array(MAXN << 2);
const lazy13 = new Int32Array(MAXN << 2);
const a = new Int32Array(MAXN);

// Atualiza um no a partir dos seus filhos.
function pull(idx: number): void {
    let e = idx << 1;
    let d = e | 1;

    sum[idx] = sum[e] + sum[d];
    cnt7[idx] = cnt7[e] + cnt7[d];
    cnt13[idx] = cnt13[e] + cnt13[d];
}

// Aplica uma funcao de transformacao.
// 7 -> v7
// 13 -> v13
function apply(idx: number, v7: number, v13: number): void {
    let c7 = cnt7[idx];
    let c13 = cnt13[idx];

    // Atualiza a soma.
    sum[idx] += c7 * (v7 - 7)
           + c13 * (v13 - 13);

    // Atualiza as quantidades simultaneamente.
    cnt7[idx] = (v7 == 7 ? c7 : 0)
           + (v13 == 7 ? c13 : 0);

    cnt13[idx] = (v7 == 13 ? c7 : 0)
            + (v13 == 13 ? c13 : 0);

    // Compoe a nova transformacao com o lazy antigo.
    if (lazy7[idx] == 7)
        lazy7[idx] = v7;
    else if (lazy7[idx] == 13)
        lazy7[idx] = v13;

    if (lazy13[idx] == 7)
        lazy13[idx] = v7;
    else if (lazy13[idx] == 13)
        lazy13[idx] = v13;
}

// Propaga as transformacoes pendentes.
function push(idx: number): void {
    if (lazy7[idx] == 7 && lazy13[idx] == 13)
        return;

    apply(idx << 1, lazy7[idx], lazy13[idx]);
    apply(idx << 1 | 1, lazy7[idx], lazy13[idx]);

    lazy7[idx] = 7;
    lazy13[idx] = 13;
}

function build(idx: number, l: number, r: number): void {
    lazy7[idx] = 7;
    lazy13[idx] = 13;

    if (l == r) {
        sum[idx] = a[l];
        cnt7[idx] = (a[l] == 7 ? 1 : 0);
        cnt13[idx] = (a[l] == 13 ? 1 : 0);
        return;
    }

    let mid = (l + r) >> 1;

    build(idx << 1, l, mid);
    build(idx << 1 | 1, mid + 1, r);

    pull(idx);
}

// Operacao 1: atualizacao pontual.
function update(idx: number, l: number, r: number, x: number, v: number): void {
    if (l == r) {
        sum[idx] = v;
        cnt7[idx] = (v == 7 ? 1 : 0);
        cnt13[idx] = (v == 13 ? 1 : 0);
        lazy7[idx] = 7;
        lazy13[idx] = 13;
        return;
    }

    push(idx);

    let mid = (l + r) >> 1;

    if (x <= mid)
        update(idx << 1, l, mid, x, v);
    else
        update(idx << 1 | 1, mid + 1, r, x, v);

    pull(idx);
}

// Operacao 2: substituicao em intervalo.
function update2(idx: number, l: number, r: number,
             x: number, y: number, z: number, v: number): void {

    // Nao existem ocorrencias para substituir.
    if (z == 7 && cnt7[idx] == 0)
        return;

    if (z == 13 && cnt13[idx] == 0)
        return;

    // Segmento totalmente contido.
    if (x <= l && r <= y) {
        if (z == 7)
            apply(idx, v, 13);
        else
            apply(idx, 7, v);

        return;
    }

    push(idx);

    let mid = (l + r) >> 1;

    if (x <= mid)
        update2(idx << 1, l, mid, x, y, z, v);

    if (y > mid)
        update2(idx << 1 | 1, mid + 1, r, x, y, z, v);

    pull(idx);
}

// Operacao 3: consulta de soma.
function query(idx: number, l: number, r: number, x: number, y: number): number {
    if (x <= l && r <= y)
        return sum[idx];

    push(idx);

    let mid = (l + r) >> 1;
    let ans = 0;

    if (x <= mid)
        ans += query(idx << 1, l, mid, x, y);

    if (y > mid)
        ans += query(idx << 1 | 1, mid + 1, r, x, y);

    return ans;
}


const input = fs.readFileSync(0, 'utf8');
let pos = 0;

function read(): number {
    while (pos < input.length && input.charCodeAt(pos) <= 32)
        pos++;
    if (pos == input.length)
        return NaN;

    let sign = 1, v = 0;
    if (input.charCodeAt(pos) == 45) {
        sign = -1;
        pos++;
    }
    while (pos < input.length && input.charCodeAt(pos) > 32)
        v = v * 10 + input.charCodeAt(pos++) - 48;

    return sign * v;
}

function main() {
    let n: number;
    const out: string[] = [];

    while (!Number.isNaN(n = read())) {
        for (let i = 1; i <= n; i++)
            a[i] = read();

        build(1, 1, n);

        let q = read();

        while (q--) {
            let tp = read(), x: number, y: number, z: number, v: number;

            if (tp == 1) {
                x = read(); v = read();
                update(1, 1, n, x, v);
            }
            else if (tp == 2) {
                x = read(); y = read(); z = read(); v = read();

                if (z != v)
                    update2(1, 1, n, x, y, z, v);
            }
            else {
                x = read(); y = read();
                out.push(String(query(1, 1, n, x, y)));
            }
        }
    }

    if (out.length)
        console.log(out.join('\n'));
}

main();
