/*input

*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;
typedef pair<ll, int> li;

int main(){
  ll n, k;
  cin >> n >> k;
  map<li, int> mp;
  mp[{0, 0}] = 1;

  ll prefix = 0, x;
  ll ans = 0;
  int sum = 0;
  for(int i = 0; i < n; i++) {
    cin >> x;
    prefix = (prefix + x % k + k) % k;
    sum += x&1 ? 1 : -1;
    ans += mp[{prefix, sum}];
    mp[{prefix, sum}]++;
  }

  cout << ans << endl;
  return 0;
}

// 2 1 2 1
// 2 3 5 6
// 2 0 2