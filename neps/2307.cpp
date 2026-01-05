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
  int n;
  cin >> n;
  vector<int> v;
  vector<int> tot;
  for(int i = 0; i < n; i++) {
    string s;
    cin >> s;
    for(int j = 0; j < s.size(); j++) {
      if(j+1 > v.size()) {
        v.pb(0);
        tot.pb(0);
      } 
      v[j] += s[j]-'a';
      tot[j]++;
    }
  }

  string ans = "";
  for(int i = 0; i < v.size(); i++) {
    ans += (v[i]/tot[i])+'a';
  }
  cout << ans << endl;
  return 0;
}