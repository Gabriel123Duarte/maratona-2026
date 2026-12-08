/*input
4 2
1 1 1 1
6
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
  int n, s;
  cin >> n >> s;
  ll ans = 0;
  map<int, int> mp;
  int x;
  for(int i = 0; i < n; i++){
    cin >> x;
    ans += mp[s-x];
    mp[x]++;
  }
  cout << ans << endl;
  return 0;
}