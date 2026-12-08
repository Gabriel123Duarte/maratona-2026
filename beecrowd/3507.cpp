/*input
50
140
*/

/*output
20
30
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
  ll a, b;
  cin >> a >> b;
  ll y = (b-2*a)/2;
  ll x = a-y;
  cout << y << endl;
  cout << x << endl;
  return 0;
}

// 2*x + 4*y = 500
// 2*x + 2*y = 2*150
// 4y - 2y = 500 - 300
// 2y = 


