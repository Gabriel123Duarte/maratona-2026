#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

int main(){
	int n, m;
  string a, b;
  cin >> n >> a >> m >> b;
  int i = 0, j = 0;
  int ans = 0;
  while(i < n && j < m) {
    if(a[i] == b[j]) {
      i++,j++;
      ans++;
    } else {
      break;
    }
  }

  cout << ans << endl;
	return 0;
}