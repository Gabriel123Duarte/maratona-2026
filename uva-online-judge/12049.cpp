/*input
1
5 5
1 2 3 2 1
1 2 5 2 3
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

int main(){
  int t;
  cin >> t;
  while(t--) {
    int n, m;
    int x;
    map<int, int> mp;
    cin >> n >> m;
    while(n--) {
      cin >> x;
      mp[x]++;
    }
    while(m--) {
      cin >> x;
      mp[x]--;
    }
    int ans = 0;
    for(auto m : mp)
      ans += abs(m.snd);
    cout << ans << endl;
  }
  return 0;
}