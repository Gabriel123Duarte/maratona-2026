#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

int main(){
	int n, s;
  cin >> n >> s;
  int ans = 1;
  int sum = 0;
  int x;
  for(int i = 0; i < n; i++) {
    cin >> x;
    if (x + sum <= s) {
      sum += x;
    } else {
      ans++;
      sum = x;
    }
  }
  cout << ans << endl;
	return 0;
}