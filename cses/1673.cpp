/*input 
4 5
1 2 3
2 4 -1
1 3 -2
3 4 7
1 4 4
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

const int maxn = 2510;
const ll inf = 1LL<<60;

struct Edge {
	int u, v, w;
};
vector<Edge> edges;
vector<int> g2[maxn];
int vis[maxn];
ll dist[maxn];

void dfs(int u){
	vis[u] = 1;
	for(auto v : g2[u]){
		if(!vis[v]) {
			dfs(v);
		}
	}
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n, m;
	cin >> n >> m;
	int u, v, w;
	while(m--){
		cin >> u >> v >> w;
		w = -w;
		edges.pb({u, v, w});
		g2[v].pb(u);
	}	

	dfs(n);
	for(int i = 0; i <= n; i++)
		dist[i] = inf;
	dist[1] = 0;

	for(int i = 1; i <= n-1; i++) {
		for(auto e : edges){
			if(dist[e.u] < inf) {
				dist[e.v] = min(dist[e.v], dist[e.u] + e.w);
			}
		}
	}

	for(auto e : edges){
		if(dist[e.u] < inf && dist[e.u] + e.w < dist[e.v]) {
			if(vis[e.v]) {
				cout << -1 << endl;
				return 0;
			}
		}
	}
	cout << -dist[n] << endl;
	return 0;
}