/*input

*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<ll, ll> ii;

int main(){
  int n;
  cin >> n;
  ii v[n];
  for(int i = 0; i < n; i++){
    cin >> v[i].fst;
  }
  ll sum = 0;
  for(int i = 0; i < n; i++){
    cin >> v[i].snd;
    if(v[i].fst < v[i].snd) {
      printf("-1\n");
      return 0;
    }
    sum += v[i].fst;
  }

   

  if(n == 1) {
    cout << v[0].snd << endl;
    return 0;
  }


  
  ll ans = 0;
  for(int i = 0; i < n; i++){
    ans = max(ans, sum - v[i].fst + v[i].snd);
  }
  cout << ans << endl;
  return 0;
}