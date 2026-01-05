/*input 
6 3
14 70 3 1 6 31
10 74
*/

#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int n, k;
ll v[55];
ll A, B;

int n1, n2;
vector<vector<ll>> L, R;

/* min/max suffix sums */
ll minSufL[30][30], maxSufL[30][30];
ll minSufR[30][30], maxSufR[30][30];

void buildSuffix(int n, ll arr[], ll minSuf[30][30], ll maxSuf[30][30]) {
    for (int i = 0; i <= n; i++)
        for (int j = 0; j <= n; j++)
            minSuf[i][j] = maxSuf[i][j] = 0;

    for (int i = n - 1; i >= 0; i--) {
        vector<ll> vals;
        for (int j = i; j < n; j++)
            vals.push_back(arr[j]);

        sort(vals.begin(), vals.end());

        for (int t = 1; t <= (int)vals.size(); t++) {
            minSuf[i][t] = minSuf[i][t - 1] + vals[t - 1];
            maxSuf[i][t] = maxSuf[i][t - 1] + vals[vals.size() - t];
        }
    }
}

void genL(int idx, int cnt, ll sum) {
    int need = k - cnt;
    if (need < 0) return;
    if (sum > B) return;
    if (idx == n1) {
        if (cnt <= k)
            L[cnt].push_back(sum);
        return;
    }
    if (idx < n1) {
        if (sum + minSufL[idx][need] > B) return;
        if (sum + maxSufL[idx][need] < A) return;
    }

    genL(idx + 1, cnt, sum);
    genL(idx + 1, cnt + 1, sum + v[idx]);
}

void genR(int idx, int cnt, ll sum) {
    int need = k - cnt;
    if (need < 0) return;
    if (sum > B) return;
    if (idx == n2) {
        if (cnt <= k)
            R[cnt].push_back(sum);
        return;
    }
    if (idx < n2) {
        if (sum + minSufR[idx][need] > B) return;
        if (sum + maxSufR[idx][need] < A) return;
    }

    genR(idx + 1, cnt, sum);
    genR(idx + 1, cnt + 1, sum + v[n1 + idx]);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> k;
    for (int i = 0; i < n; i++) cin >> v[i];
    cin >> A >> B;

    sort(v, v + n); // crescente para min/max suffix

    n1 = n / 2;
    n2 = n - n1;

    L.assign(n1 + 1, {});
    R.assign(n2 + 1, {});

    buildSuffix(n1, v, minSufL, maxSufL);
    buildSuffix(n2, v + n1, minSufR, maxSufR);

    genL(0, 0, 0);
    genR(0, 0, 0);

    for (int i = 0; i <= n1; i++) sort(L[i].begin(), L[i].end());
    for (int i = 0; i <= n2; i++) sort(R[i].begin(), R[i].end());

    ll ans = 0;

    for (int cl = 0; cl <= n1; cl++) {
        int cr = k - cl;
        if (cr < 0 || cr > n2) continue;

        auto &VL = L[cl];
        auto &VR = R[cr];
        if (VL.empty() || VR.empty()) continue;

        if (VL.size() <= VR.size()) {
            for (ll sl : VL) {
                ll lo = A - sl;
                ll hi = B - sl;
                auto it1 = lower_bound(VR.begin(), VR.end(), lo);
                auto it2 = upper_bound(VR.begin(), VR.end(), hi);
                ans += (it2 - it1);
            }
        } else {
            for (ll sr : VR) {
                ll lo = A - sr;
                ll hi = B - sr;
                auto it1 = lower_bound(VL.begin(), VL.end(), lo);
                auto it2 = upper_bound(VL.begin(), VL.end(), hi);
                ans += (it2 - it1);
            }
        }
    }

    cout << ans << '\n';
    return 0;
}
