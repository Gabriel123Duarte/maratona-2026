/*input 
5 3
1 2
1 3
3 4
3 5
1 3
2 5
1 4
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
#define LOG 20
vector<int> tree[maxn];
int parent[maxn][LOG], depth[maxn], mark[maxn];
int n, m;

void dfs(int u, int p){
	parent[u][0] = p;
	for(int i = 1; i < LOG; i++)
		parent[u][i] = parent[u][i-1] != -1 ? parent[parent[u][i-1]][i-1] : -1;
	for(auto v : tree[u]) {
		if(v == p) continue;
		depth[v] = 1 + depth[u];
		dfs(v, u);
	}
}

int lca(int u, int v){
	if(depth[u] < depth[v])
		swap(u, v);

	int diff = depth[u] - depth[v];

	for(int i = 0; i < LOG; i++)
		if(diff & (1<<i))
			u = parent[u][i];

	if(u == v) return u;

	for(int i = LOG-1; i >= 0; i--){
		if(parent[u][i] != -1 && parent[u][i] != parent[v][i]) {
			u = parent[u][i];
			v = parent[v][i];
		}
	}
	return parent[v][0];
}

void dfs2(int u, int p){
	for(auto v : tree[u]) {
		if(v == p) continue;
		dfs2(v, u);
		
		mark[u] += mark[v];
	}
}


int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	cin >> n >> m;
	for(int i = 1; i < n; i++){
		int x, y;
		cin >> x >> y;
		x--; y--;
		tree[x].pb(y);
		tree[y].pb(x);
	}

	dfs(0, -1);
	int u, v;
	while(m--){
		cin >>u >> v;
		u--;
		v--;
		int _lca = lca(u, v);
		
		mark[u]++;
		mark[v]++;
	  	mark[_lca]--;
        
        if(parent[_lca][0] != -1)
            mark[parent[_lca][0]]--;
	}

	dfs2(0, -1);
	for(int i = 0; i < n; i++)
		cout << mark[i] << " ";
	cout << endl;

	return 0;
}