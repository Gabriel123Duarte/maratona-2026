/*input 
4 4
4 5 2 7
1 2
2 1
1 3
2 4
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

const int maxn = 2e5+10;
vector<int> g[maxn], g2[maxn];
int cnt, in[maxn], low[maxn], vis[maxn], cc[maxn], numCC, deg[maxn];
ll val[maxn], valCC[maxn], dp[maxn];
vector<int> st;

void dfs(int u){
	low[u] = in[u] = cnt++;
	st.pb(u);
	vis[u] = 1;
	for(auto v : g[u]) {
		if(in[v] == -1){
			dfs(v);
			low[u] = min(low[v], low[u]);
		} else if(vis[v]) {
			low[u] = min(low[u], in[v]);
		}
	}

	if(low[u] == in[u]) {
		cc[u] = numCC;
		valCC[numCC] += val[u];
		while(1){
			int v = st.back();
			st.pop_back();
			vis[v] = 0;
			cc[v] = numCC;
			if(u == v)
				break;
			valCC[numCC] += val[v];
		}
		numCC++;
	}
}

ll solve(int u) {
	if(dp[u] != -1)
		return dp[u];
	dp[u] = 0;
	for(auto v : g2[u])
		dp[u] = max(dp[u], solve(v));
	return dp[u] += valCC[u];
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n, m;
	cin >> n >> m;
	for(int i = 1; i <= n; i++){
		cin >> val[i];
		low[i] = in[i] = -1;
	}

	int u, v;
	while(m--){
		cin >> u >> v;
		g[u].pb(v);
	}

	numCC = 1;
	for(int i = 1; i <= n; i++)
		if(in[i] == -1) 
			dfs(i);

	for(int i = 1; i <= n; i++) {
		for(auto v : g[i]) {
			if(cc[v] != cc[i]) {
				deg[cc[v]]++;
				g2[cc[i]].pb(cc[v]);
			}
		}
	}
	memset(dp, -1, sizeof dp);
	ll ans = 0;
	for(int i = 1; i < numCC; i++)
		if(!deg[i])
			ans = max(ans, solve(i));
	cout << ans << endl;
	return 0;
}