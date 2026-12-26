/*input
3
DCOOO
DODOCD
COD
*/

/*output
2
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
  int ans = 0;
  string s;
  while(n--){
    cin >> s;
    s += "x";
    bool ok = 1;
    for(int i = 0; i < s.size()-1; i++){
      if(s[i] == 'C') 
        ok &= s[i+1] != 'D';
    }
    ans += ok;
  }
  cout << ans << endl;
  return 0;
}