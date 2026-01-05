#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

int main(){
	int t;
  cin >> t;
  bool first = true;
  while(t--) {
    string s;
    cin >> s;
    
    int ans = 0;
    string aux ="";
    
    for(int i = 0; i < s.size(); i++) {
      aux += s[i]; 
      string aux2 = aux;
      while(aux2.size() < s.size())
        aux2 += aux;
      // cout << aux2 << " " << s << endl;
      if(aux2 == s) {
        ans = i+1;
        break;
      }
    }

    if(!first) cout << endl;
    first = false;
    cout << ans << endl;
  }
	return 0;
}