/*input 
6 3
1 2
1 3
4 1
4 5
6 5
2 3 7
3 6 8
6 4 5
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;
#define maxn 50010
struct edge {
	int v, id;
	edge() {}
	edge(int v, int id) : v(v), id(id) {}
};

vector<edge> tree[maxn];
int depth[maxn], parent[20][maxn], parentEdge[maxn];
int up[maxn], ans[maxn];

int find(int u){
	return up[u] == u ? u : up[u] = find(up[u]);
}

void dfs(int u, int p){
	for(auto e: tree[u]) {
		if(e.v == p) continue;
		depth[e.v] = depth[u] + 1;
		parent[0][e.v] = u;
		parentEdge[e.v] = e.id;
		dfs(e.v, u);
	}
}

int lca(int u, int v){
	if(depth[u] < depth[v]) swap(u, v);

	int diff = depth[u] - depth[v];
	for(int i = 0; i < 20; i++)
		if(diff & (1<<i))
			u = parent[i][u];

	if(u == v) return u;

	for(int i = 19; i >= 0; i--)
		if(parent[i][u] != parent[i][v]) {
			v = parent[i][v];
			u = parent[i][u];
		}
	return parent[0][u];
}

int main(){
	freopen("disrupt.in", "r", stdin);
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n, m;
	cin >> n >> m;
	int u, v, w;
	for(int i = 1; i < n; i++){
		cin >> u >> v;
		u--, v--;
		tree[u].pb(edge(v, i-1));
		tree[v].pb(edge(u, i-1));
	}	

	dfs(0, -1);
	for(int i = 1; i < 20; i++)
		for(int v = 0; v < n; v++)
			parent[i][v] = parent[i-1][parent[i-1][v]];

	for(int i = 0; i < n; i++){
		up[i] = i;
		ans[i] = 1<<30;	
	}

	vector<pair<int, ii> > extra;
	for(int i = 0; i < m; i++){
		cin >> u >> v >> w;
		u--, v--;
		extra.pb({w, {u, v}});
	}

	sort(all(extra));


	for(int i = 0; i < m; i++) {
		int u = extra[i].snd.fst, v = extra[i].snd.snd;
		int w = extra[i].fst;

		int l = lca(u, v);

		int x;
		while ((x = find(u)) != -1 && depth[x] > depth[l]) {
		    int e = parentEdge[x];
		    ans[e] = min(ans[e], w);
		    up[x] = parent[0][x];
		}

		while ((x = find(v)) != -1 && depth[x] > depth[l]) {
		    int e = parentEdge[x];
		    ans[e] = min(ans[e], w);
		    up[x] = parent[0][x];
		}
	}

	freopen("disrupt.out", "w", stdout);
	for(int i = 0; i < n-1; i++)
		cout << ans[i] << endl;
	return 0;
}