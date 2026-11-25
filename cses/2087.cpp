/*input 
6 2
2 7 1 4 6 4
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

#define inf (1LL<<60)
#define maxn 3030
ll pref[maxn], pref2[maxn], c[maxn], dp[2][maxn], cost[maxn][maxn];

void solve(int j, int l, int r, int optL, int optR) {
	if(l > r) return;

	int mid = (l+r)/2;
	dp[j&1][mid] = inf;
	int best = -1;
	for(int t = optL; t <= min(mid-1, optR); t++) {
		ll val = dp[(j-1)&1][t] + cost[t+1][mid];
		if(val < dp[j&1][mid]) {
			dp[j&1][mid] = val;
			best = t;
		}
	}

	solve(j, l, mid-1, optL, best);
	solve(j, mid+1, r, best, optR);
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n, k;
	cin >> n >> k;
	for(int i = 1; i <= n; i++){
		cin >> c[i];
		pref[i] = c[i] + pref[i-1];
		pref2[i] = 1LL*i*c[i] + pref2[i-1];
	}

	for(int j = 0; j < 2; j++)
		for(int i = 0; i <= n; i++)
			dp[j][i] = inf;

	for(int l = 1; l <= n; l++){
		int m = l;
		for(int r = l; r <= n; r++) {
			while(m+1 <= r && pref[m]-pref[l-1] < (pref[r]-pref[l-1]+1)/2)
				m++;

			ll left = 1LL*m * (pref[m]-pref[l-1]) - (pref2[m]-pref2[l-1]);
			ll right = (pref2[r]-pref2[m]) - 1LL*m*(pref[r]-pref[m]);
			cost[l][r] = left+right;
		}
	}
	
	for(int i = 0; i < 2; i++)
		dp[i][0] = 0;
	
	for(int j = 1; j <= k; j++)
		solve(j, 1, n, 0, n-1);

	// for(int j = 1; j <= k; j++){
	// 	for(int i = 1; i <= n; i++){
	// 		for(int t = 0; t < i; t++){
	// 			dp[j][i] = min(dp[j][i], dp[j-1][t] + cost[t+1][i]);
	// 		}
	// 	}	
	// }
	// cout << dp[2][2] << endl;
	cout << dp[k&1][n] << endl;
	return 0;
}