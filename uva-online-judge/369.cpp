/*input
100 6
20 5
18 6
0 0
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
  ll aux = 1;
  for(ll i = 100; i >= 50; i--)
    aux *= i;
  cout << aux << endl;
  ll n, m;
  while(cin >> n >> m, n+m) {
    ll ans = 0;
    ll a = max(n-m, m), b = min(n-m, m);
       

  }   
  return 0;
}