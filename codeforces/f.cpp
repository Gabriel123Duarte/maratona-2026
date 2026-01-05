#include <bits/stdc++.h>
#include <algorithm>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

int dp[1000010][20];

int main(){
  cin.tie(0);
  ios::sync_with_stdio(0);
  
	int t;
  cin >> t;
  while(t--) {
    int n;
    cin >> n;
    
    for(int i = 0; i < n; i++) 
      cin >> dp[i][0];

    for(int j = 1; j < 20; j++) 
      for(int i = 0; i + (1<<j) <= n; i++)
        dp[i][j] = gcd(dp[i][j-1], dp[i + (1<<(j-1))][j-1]);
    int q;
    cin >> q;
    while(q--) {
      int x, y;
      cin >> x >> y;
      
      int j = log2(y-x+1);
      int ans = gcd(dp[x][j], dp[y-(1<<j)+1][j]);
      cout << ans << endl;
    }

  }
	return 0;
}