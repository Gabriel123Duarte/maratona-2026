/*input 
10 3
3 0 0 3 0 0 0 0 2 0

3 5
2 0 2
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

ll const mod = 1e9+7;
ll dp[100010][110];
int v[100010];

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n, m;
	cin >> n >> m;
	for(int i = 1; i <= n; i++)
		cin >> v[i];

	
	if(!v[1]) {
		for(int i = 1; i <= m; i++)
		dp[1][i] = 1;	
	} else {
		dp[1][v[1]] = 1;
	}
	
	
	for(int i = 2; i <= n; i++){
		

		if(v[i]) {
			dp[i][v[i]] += dp[i-1][v[i]];
			dp[i][v[i]] += dp[i-1][v[i]-1];
			dp[i][v[i]] += dp[i-1][v[i]+1];
			dp[i][v[i]] %= mod;
			continue;
		}
		
		for(int j = 1; j <= m; j++) {
			dp[i][j] = dp[i-1][j-1];
			dp[i][j] += dp[i-1][j+1];
			dp[i][j] += dp[i-1][j];
			dp[i][j] %= mod;
		}
	}
	ll ans = 0;
	for(int i = 1; i <= m; i++)
		ans = (ans + dp[n][i]) % mod;
	cout << ans << endl;

	return 0;
}