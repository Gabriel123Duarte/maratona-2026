/*input 
10
1 2 0
1 3 1
1 4 0
1 5 1
2 6 1
2 7 1
3 8 1
4 10 1
8 9 1
*/

#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 998244353;
const int G = 3;

ll modpow(ll a, ll e = MOD-2) {
    ll r = 1;
    while (e) {
        if (e & 1) r = (r * a) % MOD;
        a = (a * a) % MOD;
        e >>= 1;
    }
    return r;
}

void ntt(vector<int> &a, bool invert) {
    int n = (int)a.size();
    static vector<int> rev;
    static vector<int> roots{0,1};
    if ((int)rev.size() != n) {
        int k = __builtin_ctz(n);
        rev.assign(n, 0);
        for (int i = 0; i < n; ++i)
            rev[i] = (rev[i >> 1] >> 1) | ((i & 1) << (k - 1));
    }
    for (int i = 0; i < n; ++i) if (i < rev[i]) swap(a[i], a[rev[i]]);

    if ((int)roots.size() < n) {
        int k = __builtin_ctz((int)roots.size());
        roots.resize(n);
        while ((1 << k) < n) {
            ll z = modpow(G, (MOD - 1) >> (k + 1));
            for (int i = 1 << (k-1); i < (1 << k); ++i) {
                roots[2*i] = roots[i];
                roots[2*i+1] = (ll)roots[i] * z % MOD;
            }
            ++k;
        }
    }

    for (int len = 1; len < n; len <<= 1) {
        for (int i = 0; i < n; i += 2 * len) {
            for (int j = 0; j < len; ++j) {
                int u = a[i+j];
                int v = (ll)a[i+j+len] * roots[len+j] % MOD;
                a[i+j] = u + v;
                if (a[i+j] >= MOD) a[i+j] -= MOD;
                a[i+j+len] = u - v;
                if (a[i+j+len] < 0) a[i+j+len] += MOD;
            }
        }
    }

    if (invert) {
        reverse(a.begin() + 1, a.end());
        ll inv_n = modpow(n);
        for (int i = 0; i < n; ++i) a[i] = (ll)a[i] * inv_n % MOD;
    }
}

vector<int> convolution_mod(const vector<int> &a, const vector<int> &b) {
    int na = (int)a.size(), nb = (int)b.size();
    if (!na || !nb) return {};
    int n = 1;
    while (n < na + nb - 1) n <<= 1;
    vector<int> fa(n), fb(n);
    for (int i = 0; i < na; ++i) fa[i] = a[i];
    for (int i = 0; i < nb; ++i) fb[i] = b[i];
    ntt(fa, false);
    ntt(fb, false);
    for (int i = 0; i < n; ++i) fa[i] = (ll)fa[i] * fb[i] % MOD;
    ntt(fa, true);
    fa.resize(na + nb - 1);
    return fa;
}

// --- tree + centroid decomposition ---
struct Edge { int to; int allow; int id; };
int N;
vector<vector<Edge>> g;
vector<int> subSize;
vector<char> blocked;

void dfs_size(int u, int p) {
    subSize[u] = 1;
    for (auto &e : g[u]) {
        if (e.to == p || blocked[e.to]) continue;
        dfs_size(e.to, u);
        subSize[u] += subSize[e.to];
    }
}

int find_centroid(int u, int p, int n) {
    for (auto &e : g[u]) {
        if (e.to == p || blocked[e.to]) continue;
        if (subSize[e.to] > n/2) return find_centroid(e.to, u, n);
    }
    return u;
}

// --- CORREÇÃO: regra simples ---
// total_seen = number of allowed edges encountered BEFORE current position on the path from centroid.
// When we meet an allowed edge, d_sub = total_seen; then total_seen++ and recurse.
void collect_ds(int u, int par, int total_seen, vector<int> &vec) {
    for (auto &e : g[u]) {
        if (e.to == par || blocked[e.to]) continue;
        if (e.allow) {
            int dsub = total_seen;
            vec.push_back(dsub);
            collect_ds(e.to, u, total_seen + 1, vec);
        } else {
            collect_ds(e.to, u, total_seen, vec);
        }
    }
}

void process_centroid(int c, vector<ll> &pairsByD) {
    vector<vector<int>> child_ds;
    int maxd = 0;
    for (auto &e : g[c]) {
        if (blocked[e.to]) continue;
        vector<int> vec;
        int total_seen = 0;
        if (e.allow) {
            vec.push_back(0); // the edge adjacent to centroid: total_seen before it is 0
            total_seen = 1;
        }
        collect_ds(e.to, c, total_seen, vec);
        if (!vec.empty()) {
            int local_max = *max_element(vec.begin(), vec.end());
            if (local_max > maxd) maxd = local_max;
        }
        child_ds.push_back(move(vec));
    }
    if (child_ds.empty()) return;

    int needed = maxd + 1;
    vector<int> A(needed, 0);
    for (auto &v : child_ds) for (int x : v) ++A[x];

    vector<int> conv_total = convolution_mod(A, A);

    vector<int> conv_sub(conv_total.size(), 0);
    for (auto &v : child_ds) {
        if (v.empty()) continue;
        vector<int> Ac(needed, 0);
        for (int x : v) ++Ac[x];
        vector<int> convc = convolution_mod(Ac, Ac);
        for (int i = 0; i < (int)convc.size(); ++i) {
            conv_sub[i] += convc[i];
            if (conv_sub[i] >= MOD) conv_sub[i] -= MOD;
        }
    }

    ll inv2 = (MOD + 1) / 2;
    int lim = (int)conv_total.size();
    for (int s = 0; s < lim && s < (int)pairsByD.size(); ++s) {
        ll val = conv_total[s];
        if (s < (int)conv_sub.size()) {
            val = (val - conv_sub[s]) % MOD;
            if (val < 0) val += MOD;
        }
        val = val * inv2 % MOD;
        pairsByD[s] = (pairsByD[s] + val) % MOD;
    }
}

void decompose(int entry, vector<ll> &pairsByD) {
    dfs_size(entry, -1);
    int c = find_centroid(entry, -1, subSize[entry]);
    process_centroid(c, pairsByD);
    blocked[c] = 1;
    for (auto &e : g[c]) if (!blocked[e.to]) decompose(e.to, pairsByD);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    if (!(cin >> n)) return 0;
    N = n;
    g.assign(N, {});
    int m_edges = N - 1;
    vector<int> allow(m_edges);
    for (int i = 0; i < m_edges; ++i) {
        int a,b,e;
        cin >> a >> b >> e;
        --a; --b;
        allow[i] = e;
        g[a].push_back({b, e, i});
        g[b].push_back({a, e, i});
    }

    int m = 0; for (int i = 0; i < m_edges; ++i) if (allow[i]) ++m;
    vector<ll> pairsByD(m+1, 0);
    subSize.assign(N, 0);
    blocked.assign(N, 0);

    decompose(0, pairsByD);

    int LIM = m;
    vector<ll> fact(LIM+1), ifact(LIM+1);
    fact[0] = 1;
    for (int i = 1; i <= LIM; ++i) fact[i] = fact[i-1] * i % MOD;
    ifact[LIM] = modpow(fact[LIM]);
    for (int i = LIM; i >= 1; --i) ifact[i-1] = ifact[i] * i % MOD;

    vector<int> A(m+1), B(m+1);
    for (int d = 0; d <= m; ++d) {
        A[d] = (ll)(pairsByD[d] % MOD) * fact[d] % MOD;
        B[d] = (int)ifact[d];
    }

    vector<int> A_rev(m+1);
    for (int t = 0; t <= m; ++t) A_rev[t] = A[m - t];

    vector<int> C = convolution_mod(A_rev, B);

    vector<int> S(m+1, 0);
    for (int j = 0; j <= m; ++j) {
        int idx = m - j;
        ll val = 0;
        if (0 <= idx && idx < (int)C.size()) val = C[idx];
        val = val * ifact[j] % MOD;
        S[j] = (int)val;
    }

    vector<int> ans(N, 0);
    ans[1] = m % MOD;
    for (int k = 2; k <= N-1; ++k) {
        int j = k - 2;
        if (j <= m) ans[k] = S[j];
        else ans[k] = 0;
    }

    for (int k = 1; k <= N-1; ++k) cout << ans[k] % MOD << "\n";
    return 0;
}
