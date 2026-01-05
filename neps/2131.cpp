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
  string s;
  cin >> s;
  int ans = 0;

  for(int i = n; i >= 1 && !ans; i--) {
    for(int j = 0; j+i-1 < n && !ans; j++){
      string sub = s.substr(j, i);
      string _sub = sub;
      reverse(_sub.begin(), _sub.end());
      if(sub == _sub)
        ans = max(ans, i);
    }
  }
  cout << ans << endl;  
	return 0;
}