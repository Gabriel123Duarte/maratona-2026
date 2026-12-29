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


#include <stdio.h>

#define MAXN 200010

typedef struct {
    long long sum;
    int cnt7, cnt13;
    int lazy7, lazy13;
} Node;

Node tree[MAXN << 2];
int a[MAXN];

// Atualiza um no a partir dos seus filhos.
void pull(int idx) {
    int e = idx << 1;
    int d = e | 1;

    tree[idx].sum = tree[e].sum + tree[d].sum;
    tree[idx].cnt7 = tree[e].cnt7 + tree[d].cnt7;
    tree[idx].cnt13 = tree[e].cnt13 + tree[d].cnt13;
}

// Aplica uma funcao de transformacao.
// 7 -> v7
// 13 -> v13
void apply(int idx, int v7, int v13) {
    Node *t = &tree[idx];

    int c7 = t->cnt7;
    int c13 = t->cnt13;

    // Atualiza a soma.
    t->sum += (long long)c7 * (v7 - 7LL)
           + (long long)c13 * (v13 - 13LL);

    // Atualiza as quantidades simultaneamente.
    t->cnt7 = (v7 == 7 ? c7 : 0)
           + (v13 == 7 ? c13 : 0);

    t->cnt13 = (v7 == 13 ? c7 : 0)
            + (v13 == 13 ? c13 : 0);

    // Compoe a nova transformacao com o lazy antigo.
    if (t->lazy7 == 7)
        t->lazy7 = v7;
    else if (t->lazy7 == 13)
        t->lazy7 = v13;

    if (t->lazy13 == 7)
        t->lazy13 = v7;
    else if (t->lazy13 == 13)
        t->lazy13 = v13;
}

// Propaga as transformacoes pendentes.
void push(int idx) {
    Node *t = &tree[idx];

    if (t->lazy7 == 7 && t->lazy13 == 13)
        return;

    apply(idx << 1, t->lazy7, t->lazy13);
    apply(idx << 1 | 1, t->lazy7, t->lazy13);

    t->lazy7 = 7;
    t->lazy13 = 13;
}

void build(int idx, int l, int r) {
    tree[idx].lazy7 = 7;
    tree[idx].lazy13 = 13;

    if (l == r) {
        tree[idx].sum = a[l];
        tree[idx].cnt7 = (a[l] == 7);
        tree[idx].cnt13 = (a[l] == 13);
        return;
    }

    int mid = (l + r) >> 1;

    build(idx << 1, l, mid);
    build(idx << 1 | 1, mid + 1, r);

    pull(idx);
}

// Operacao 1: atualizacao pontual.
void update(int idx, int l, int r, int x, int v) {
    if (l == r) {
        tree[idx] = (Node){v, v == 7, v == 13, 7, 13};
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
void update2(int idx, int l, int r,
             int x, int y, int z, int v) {

    // Nao existem ocorrencias para substituir.
    if (z == 7 && tree[idx].cnt7 == 0)
        return;

    if (z == 13 && tree[idx].cnt13 == 0)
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
long long query(int idx, int l, int r, int x, int y) {
    if (x <= l && r <= y)
        return tree[idx].sum;

    push(idx);

    int mid = (l + r) >> 1;
    long long ans = 0;

    if (x <= mid)
        ans += query(idx << 1, l, mid, x, y);

    if (y > mid)
        ans += query(idx << 1 | 1, mid + 1, r, x, y);

    return ans;
}

int main() {
    int n;

    while (scanf("%d", &n) == 1) {
        for (int i = 1; i <= n; i++)
            scanf("%d", &a[i]);

        build(1, 1, n);

        int q;
        scanf("%d", &q);

        while (q--) {
            int tp, x, y, z, v;
            scanf("%d", &tp);

            if (tp == 1) {
                scanf("%d %d", &x, &v);
                update(1, 1, n, x, v);
            }
            else if (tp == 2) {
                scanf("%d %d %d %d", &x, &y, &z, &v);

                if (z != v)
                    update2(1, 1, n, x, y, z, v);
            }
            else {
                scanf("%d %d", &x, &y);
                printf("%lld\n", query(1, 1, n, x, y));
            }
        }
    }

    return 0;
}
