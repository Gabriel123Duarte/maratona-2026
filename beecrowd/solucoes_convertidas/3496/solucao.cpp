/*input
4
90 75 80 85
*/

/*output
170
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
  int n;
  cin >> n;
  vector<int> v(n);
  for(auto &x : v) cin >> x;
  sort(all(v));

  ll ans = 0;
  for(int i = 0; i < n; i++){
    ans += v[i+1];
    i++;
  }
    
  cout << ans << endl;
  return 0;
}