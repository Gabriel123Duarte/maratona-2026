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
  int a, b;
  cin >> a >> b;
  int ans = 0;
  while(a <= b) {
    ans++;
    a *= 3;
    b *= 2;
  }
  cout << ans << endl;
  return 0;
}