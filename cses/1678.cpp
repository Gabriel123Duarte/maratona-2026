/*input 
4 5
1 3
2 1
2 4
3 2
3 4
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

const int maxn = 1e5+10;
vector<int> g[maxn];
int vis[maxn], parent[maxn];
int start, endCycle;

bool dfs(int u) {
	vis[u] = 1;

	for(auto v : g[u]) {
		if(!vis[v]) {
			parent[v] = u;
			if(dfs(v))
				return true;
		} else if(vis[v] == 1) {
			endCycle = u;
			start = v;
			return true;
		}
	}

	vis[u] = 2;
	return false;
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n, m;
	cin >> n >> m;
	int u, v;
	while(m--){
		cin >> u >> v;
		g[u].pb(v);
	}

	for(int i = 1; i <= n; i++){
		if(!vis[i] && dfs(i)) {
			
			vector<int> path;

			while(endCycle != start) {
				path.pb(endCycle);
				endCycle = parent[endCycle];
			}
			path.pb(start);
			path.pb(path[0]);
			reverse(all(path));

			cout << path.size() << endl;
			for(auto p : path) cout << p << " ";
			cout << endl;
			return 0;
		}
	}
	cout << "IMPOSSIBLE\n";
	return 0;
}