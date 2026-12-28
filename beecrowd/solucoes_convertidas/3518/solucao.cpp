/*input
5 10
1 2 3 4 5
*/

/*output
4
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
  ll t;
  cin >> n >> t;
  int v[n];
  for(int i = 0; i < n; i++) cin >> v[i];

  int ans = 0, l = 0;
  ll sum = 0;

  

  for(int i = 0; i < n; i++){
      sum += v[i];

      while(sum > t){
          sum -= v[l];
          l++;
      }

      ans = max(ans, i - l + 1);
  }

  cout << ans << endl;
  return 0;
}