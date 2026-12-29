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


import java.io.*;

public class Main {
    static final int MAXN = 200010;

    static long[] sum = new long[MAXN << 2];
    static int[] cnt7 = new int[MAXN << 2];
    static int[] cnt13 = new int[MAXN << 2];
    static int[] lazy7 = new int[MAXN << 2];
    static int[] lazy13 = new int[MAXN << 2];
    static int[] a = new int[MAXN];

    // Atualiza um no a partir dos seus filhos.
    static void pull(int idx) {
        int e = idx << 1;
        int d = e | 1;

        sum[idx] = sum[e] + sum[d];
        cnt7[idx] = cnt7[e] + cnt7[d];
        cnt13[idx] = cnt13[e] + cnt13[d];
    }

    // Aplica uma funcao de transformacao.
    // 7 -> v7
    // 13 -> v13
    static void apply(int idx, int v7, int v13) {
        int c7 = cnt7[idx];
        int c13 = cnt13[idx];

        // Atualiza a soma.
        sum[idx] += c7 * (v7 - 7L)
               + c13 * (v13 - 13L);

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
    static void push(int idx) {
        if (lazy7[idx] == 7 && lazy13[idx] == 13)
            return;

        apply(idx << 1, lazy7[idx], lazy13[idx]);
        apply(idx << 1 | 1, lazy7[idx], lazy13[idx]);

        lazy7[idx] = 7;
        lazy13[idx] = 13;
    }

    static void build(int idx, int l, int r) {
        lazy7[idx] = 7;
        lazy13[idx] = 13;

        if (l == r) {
            sum[idx] = a[l];
            cnt7[idx] = (a[l] == 7 ? 1 : 0);
            cnt13[idx] = (a[l] == 13 ? 1 : 0);
            return;
        }

        int mid = (l + r) >> 1;

        build(idx << 1, l, mid);
        build(idx << 1 | 1, mid + 1, r);

        pull(idx);
    }

    // Operacao 1: atualizacao pontual.
    static void update(int idx, int l, int r, int x, int v) {
        if (l == r) {
            sum[idx] = v;
            cnt7[idx] = (v == 7 ? 1 : 0);
            cnt13[idx] = (v == 13 ? 1 : 0);
            lazy7[idx] = 7;
            lazy13[idx] = 13;
            return;
        }

        push(idx);

        int mid = (l + r) >> 1;

        if (x <= mid)
            update(idx << 1, l, mid, x, v);
        else
            update(idx << 1 | 1, mid + 1, r, x, v);

        pull(idx);
    }

    // Operacao 2: substituicao em intervalo.
    static void update2(int idx, int l, int r,
                 int x, int y, int z, int v) {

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

        int mid = (l + r) >> 1;

        if (x <= mid)
            update2(idx << 1, l, mid, x, y, z, v);

        if (y > mid)
            update2(idx << 1 | 1, mid + 1, r, x, y, z, v);

        pull(idx);
    }

    // Operacao 3: consulta de soma.
    static long query(int idx, int l, int r, int x, int y) {
        if (x <= l && r <= y)
            return sum[idx];

        push(idx);

        int mid = (l + r) >> 1;
        long ans = 0;

        if (x <= mid)
            ans += query(idx << 1, l, mid, x, y);

        if (y > mid)
            ans += query(idx << 1 | 1, mid + 1, r, x, y);

        return ans;
    }


    static final BufferedInputStream in = new BufferedInputStream(System.in);
    static int read() throws IOException {
        int c;
        do {
            c = in.read();
            if(c == -1) return Integer.MIN_VALUE;
        } while(c <= 32);
        int sign = 1, v = 0;
        if(c == '-') {
            sign = -1;
            c = in.read();
        }
        while(c > 32) {
            v = v * 10 + c - '0';
            c = in.read();
        }
        return sign * v;
    }

    public static void main(String[] args) throws IOException {
        StringBuilder out = new StringBuilder();

        int n;

        while ((n = read()) != Integer.MIN_VALUE) {
            for (int i = 1; i <= n; i++)
                a[i] = read();

            build(1, 1, n);

            int q = read();

            while (q-- > 0) {
                int tp = read(), x, y, z, v;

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
                    out.append(query(1, 1, n, x, y)).append('\n');
                }
            }
        }

        System.out.print(out);
    }
}
