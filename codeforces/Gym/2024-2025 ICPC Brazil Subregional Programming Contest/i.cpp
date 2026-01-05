/*input 
6
1 2 3 4 5 6
4
1
2
4
6
*/

#include <bits/stdc++.h>
using namespace std;

using ll = long long;
const int MOD = 1'000'000'007;
const int MAXV = 1'000'000;

int spf[MAXV+1];
ll cnt[MAXV+1];

void sieve() {
    for (int i = 2; i <= MAXV; ++i) {
        if (!spf[i]) {
            spf[i] = i;
            if ((ll)i*i <= MAXV)
                for (ll j = 1LL*i*i; j <= MAXV; j += i)
                    if (!spf[j]) spf[j] = i;
        }
    }
    spf[1] = 1;
}

vector<int> factorDistinct(int x) {
    vector<int> p;
    while (x > 1) {
        int d = spf[x];
        p.push_back(d);
        while (x % d == 0) x /= d;
    }
    return p;
}

ll modexp(ll a, ll e) {
    ll r = 1;
    while (e) {
        if (e & 1) r = (r * a) % MOD;
        a = (a * a) % MOD;
        e >>= 1;
    }
    return r;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    sieve();

    int N;
    cin >> N;

    vector<int> foods(N);
    for (int i = 0; i < N; i++) cin >> foods[i];

    // contar quantos alimentos são múltiplos de cada "produto de primos"
    for (int v : foods) {
        auto primes = factorDistinct(v);
        int k = primes.size();
        int subsets = 1 << k;
        for (int mask = 1; mask < subsets; mask++) {
            int g = 1;
            for (int i = 0; i < k; i++)
                if (mask & (1<<i))
                    g *= primes[i];
            cnt[g]++;
        }
    }

    int Q;
    cin >> Q;
    while (Q--) {
        int x;
        cin >> x;

        auto P = factorDistinct(x);
        int k = P.size();

        ll bad = 0;
        int subsets = 1 << k;

        for (int mask = 1; mask < subsets; mask++) {
            int g = 1;
            int bits = __builtin_popcount(mask);
            for (int i = 0; i < k; i++)
                if (mask & (1<<i))
                    g *= P[i];

            if (bits & 1) bad += cnt[g];
            else bad -= cnt[g];
        }

        ll safe = N - bad;
        if (safe < 0) safe = 0;

        cout << modexp(2, safe) << "\n";
    }

    return 0;
}
