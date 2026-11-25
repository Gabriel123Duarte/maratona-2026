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

int main(){
  int n, h, x, ans = 0;
  cin >> n >> h;
  while(n--){
    cin >> x;
    if(x <= h) ans++;
  }
  cout << ans << endl;
  return 0;
} 