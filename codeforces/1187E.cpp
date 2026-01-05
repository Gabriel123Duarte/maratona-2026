/*input 
5
1 2
1 3
2 4
2 5
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

#define maxn 200010
vector<int> tree[maxn];
ll sz[maxn], dp[maxn], ans;

void dfs(int u, int p){
	sz[u] = 1;
	for(auto v : tree[u]) {
		if(v == p) continue;
		dfs(v, u);
		dp[u] += dp[v];
		sz[u] += sz[v];
	}
	dp[u] += sz[u];
}

void dfs2(int u, int p) {
	ans = max(ans, dp[u]);

	for(auto v : tree[u]) {
		if(v == p) continue;

		dp[u] -= dp[v];
		dp[u] -= sz[v];
		sz[u] -= sz[v];
		
		sz[v] += sz[u];
		dp[v] += sz[u];
		dp[v] += dp[u];

		dfs2(v, u);
		dp[v] -= dp[u];
		dp[v] -= sz[u];
		sz[v] -= sz[u];
		sz[u] += sz[v];
		dp[u] += sz[v];
		dp[u] += dp[v];

	}
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n;
	cin >> n;
	int u, v;
	for(int i = 1; i < n; i++){
		cin >> u >> v;
		u--, v--;
		tree[u].pb(v);
		tree[v].pb(u);
	}

	dfs(0, -1);
	dfs2(0, -1);
	cout << ans << endl;
	return 0;
}