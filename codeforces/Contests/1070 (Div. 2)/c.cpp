/*input 
6
3
0 0 0
1 0 1
3
1 1 1
3
1 2 3
5
4 1 3 1 2
5
4 2 3 1 3
3
4 1 2
3
4 2 2

*/

#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;

        vector<ll> odd, even;
        for (int i = 0; i < n; i++) {
            ll x;
            cin >> x;
            if (x & 1) odd.push_back(x);
            else even.push_back(x);
        }

        // Caso 1: nenhum ímpar
        if (odd.empty()) {
            for (int k = 1; k <= n; k++)
                cout << 0 << " ";
            cout << "\n";
            continue;
        }

        sort(odd.begin(), odd.end(), greater<ll>());
        sort(even.begin(), even.end(), greater<ll>());

        ll bestOdd = odd[0];

        // Caso 2: não há pares (apenas ímpares)
        if (even.empty()) {
            for (int k = 1; k <= n; k++) {
                if (k % 2 == 1) cout << bestOdd << " ";
                else cout << 0 << " ";
            }
            cout << "\n";
            continue;
        }

        // Caso geral: existe pelo menos um par
        vector<ll> prefEven(even.size() + 1, 0);
        for (int i = 0; i < (int)even.size(); i++)
            prefEven[i + 1] = prefEven[i] + even[i];

        int E = even.size();

        for (int k = 1; k <= n; k++) {
            int L = min(k, 1 + E);
            ll ans = bestOdd + prefEven[L - 1];
            cout << ans << " ";
        }
        cout << "\n";
    }
    return 0;
}
