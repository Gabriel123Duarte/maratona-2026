/*input
5 30 5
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
  int t, c, k;
  cin >> t >> c >> k;
  cout << min(c, t*k) << endl;
  return 0;
}