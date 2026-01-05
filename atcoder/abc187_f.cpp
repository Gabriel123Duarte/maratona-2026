/*input 
3 2
1 2
1 3

*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;
int n, m;
int dp[1<<20];
vector<int> g[50];
int gbit[50];

int solve(int bit) {
	if(bit == (1<<n)-1)
		return 0;
	int &ans = dp[bit];
	if(ans != -1)
		return ans;
	ans = 1<<30;

	for(int i = 0; i < n; i++){
		if(bit & (1<<i)) continue;
		vector<int> adj;
		for(auto v: g[i]) {
			if(!(bit & (1<<v)))
				adj.pb(v);
		}

		int sz = adj.size();


		for(int j = (1<<sz)-1; j >= 0; j--){
			int mask = 1<<i;
			for(int k = 0; k < sz; k++)
				if(j&(1<<k)) {
					
					mask |= 1<<adj[k];
				}

			bool ok = 1;
			for(int k = 0; k < sz && ok; k++){
				if(j&(1<<k)) {
					if((mask&gbit[adj[k]]) != mask){
						ok = 0;
					}
				}
			}
			if(ok) {
				ans = min(ans, 1+solve(bit | mask));
			}
		}

		ans = min(ans, 1+solve(bit | (1<<i)));
		break;

	}

	return ans;
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	cin >> n >> m;
	int u, v;
	while(m--){
		cin >> u >> v;
		u--, v--;
		g[u].pb(v);
		g[v].pb(u);
		gbit[u] |= 1<<v;
		gbit[v] |= 1<<u;
	}

	for(int i = 0; i < n; i++)
		gbit[i] |= 1<<i;

	memset(dp, -1, sizeof dp);
	cout << solve(0) << endl;
	return 0;
}