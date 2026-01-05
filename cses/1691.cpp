/*input 
6 8
1 2
1 3
2 3
2 4
2 6
3 5
3 6
4 5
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
vector<ii> g[maxn];
vector<int> path, vis, deg;

void dfs(int u) {
	while(!g[u].empty()) {
		auto [v, i] = g[u].back();
		g[u].pop_back();
		if(vis[i]) {
			continue;
		}
		vis[i] = 1;
		dfs(v);
	}
	path.pb(u);
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n, m;
	cin >> n >> m;
	deg.assign(n, 0);
	vis.assign(m, 0);

	int u, v;
	for(int i = 0; i < m; i++){
		cin >> u >> v;
		u--, v--;
		g[u].pb({v, i});
		g[v].pb({u, i});
		deg[u]++;
		deg[v]++;
	}

	for(int u = 0; u < n; u++){
		if(deg[u]&1) {
			cout << "IMPOSSIBLE\n";
			return 0;
		}
	}

	dfs(0);

	if(path.size() != m+1) {
		cout << "IMPOSSIBLE\n";
	} else {
		for(auto n : path)
			cout << n+1 << " ";
		cout << endl;
	}

	return 0;
}