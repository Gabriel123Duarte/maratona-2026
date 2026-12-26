/*input
9 0 3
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
  int e, f, c;
  cin >> e >> f >> c;
  int ans = 0;
  e += f;
  while(e >= c) {
    
    int drink = e/c;
    e %= c;
    ans += drink;
    e += drink;
  }
  cout << ans << endl;
  return 0;
}