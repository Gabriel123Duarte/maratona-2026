/*input 
2 1 
2 1
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

struct Edge {
	int v, c, f;
};

vector<int> g[505];
vector<Edge> edges;
int vis[505];

void add(int u, int v, int w){
	edges.pb({v, w, 0});
	g[u].pb(edges.size()-1);
	edges.pb({u, 0, 0});
	g[v].pb(edges.size()-1);
}

int bfs(int s, int t, vector<int> &parent){
	fill(all(parent), -1);
	parent[s] = -2;
	queue<ii> q;
	q.push({s, 1<<30});

	while(!q.empty()) {
		int cur = q.front().fst;
		int flow = q.front().snd;
		q.pop();
		for(int e : g[cur]) {
			if(parent[edges[e].v] == -1 && edges[e].c-edges[e].f > 0) {
				parent[edges[e].v] = e;
				int newFlow = min(flow, edges[e].c-edges[e].f);
				if(edges[e].v == t)
					return newFlow;
				q.push({edges[e].v, newFlow});
			}
		}
	}
	return 0;
}

ll flow(int n){
	ll ans = 0;
	vector<int> parent(n+1);

	int flow;
	while((flow = bfs(1, n, parent))) {
		ans += flow;
		int cur = n;
		while(cur != 1){
			int e = parent[cur];
			edges[e].f += flow;
			edges[e^1].f -= flow;
			cur = edges[e^1].v;
		}
	}
	return ans;
}

void dfs(int u) {
    vis[u] = 1;
    for(int e : g[u]) {
        if(!vis[edges[e].v] && edges[e].c - edges[e].f > 0)
            dfs(edges[e].v);
    }
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n, m;
	cin >> n >> m;
	int u, v;
	while(m--){
		cin >> u >> v;
		add(u, v, 1);
		add(v, u, 1);

	}
	flow(n);
	dfs(1);
	set<ii> ans;
	for(int i = 0; i < edges.size(); i += 2) {
	    int u = edges[i^1].v;
	    int v = edges[i].v;

	    if(vis[u] && !vis[v]) {
	        if(u > v) swap(u, v);
	        ans.insert({u, v});
	    }
	}

	cout << ans.size() << endl;
	for(auto a : ans)
		cout << a.fst << " " << a.snd << endl;

	return 0;
}