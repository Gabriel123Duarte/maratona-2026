/*input
4
1 3 5
2 5 6
4 6 5
6 7 4
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

#define maxn 200200
#define inf (1LL<<60)

struct Evento {
  ll ini, fim, val;
};

int main() {
  int n;
  cin >> n;

  vector<Evento> a(n);

  for(auto &x : a) 
    cin >> x.ini >> x.fim >> x.val;

  sort(all(a), [](Evento x, Evento y) {
    return x.fim < y.fim;
  });

  vector<ll> fim(n + 1, 0), dp(n + 1, 0);

  for(int i = 1; i <= n; i++) 
    fim[i] = a[i - 1].fim;
    
  for(int i = 1; i <= n; i++) {
    int j = upper_bound(fim.begin() + 1, fim.begin() + i, a[i - 1].ini) - fim.begin() - 1;
    dp[i] = max(dp[i - 1], dp[j] + a[i - 1].val);
  }
  cout << dp[n] << "\n";
}
