/*input 
3 3 1
0 10 20
1 2
2 3
3 1
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

#define maxn 1010

int n, m, c;
ll dp[maxn][maxn], v[maxn];

vector<int> g[maxn];


int main(){
	freopen("time.in", "r", stdin);
	freopen("time.out", "w", stdout);
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	cin >> n >> m >> c;
	for(int i = 0; i < n; i++)
		cin >> v[i];
	memset(dp, -1, sizeof dp);
	dp[0][0] = 0;
	ll ans = 0;


	while(m--){
		int u, v;
		cin >> u >> v;
		u--, v--;
		g[u].pb(v);

	}

	for(int t = 0; t < 1000; t++){
		for(int i = 0; i < n; i++){
			if(dp[t][i] == -1) continue;

			for(int j: g[i]) {
				if(t+1 < 1000) {
					dp[t+1][j] = max(dp[t+1][j], dp[t][i] + v[j]);
				}
			}
		}
		ans = max(ans, dp[t][0] - c * t * t);
	}

	cout <<ans<< endl;
	return 0;
}		