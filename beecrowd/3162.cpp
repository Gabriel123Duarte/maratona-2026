/*input
4
50 55 55
15 28 79
45 48 37
25 50 32
*/

/*output
A
B
A
M
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

int x[200], y[200], z[200];

ll d(int i, int j){
  ll dx = x[j] - x[i];
  ll dy = y[j] - y[i];
  ll dz = z[j] - z[i];

  return dx*dx + dy*dy + dz*dz;
}

int main(){
  int n;
  cin >> n;
  for(int i = 0; i < n; i++)
    cin >> x[i] >> y[i] >> z[i];
  
  for(int i = 0; i < n; i++){
    ll dd = 1LL<<60;
    for(int j = 0; j < n; j++){
      if(i != j) {
        dd = min(dd, d(i, j));
      }
    }

    double dist = sqrt(dd);
    if (dist <= 20) cout << "A\n";
    else if (dist <= 50) cout << "M\n";
    else cout << "B\n";
  }
  return 0;
}