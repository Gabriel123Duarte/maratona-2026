/*input 
3 2 4
1 1
1 2
2 1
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

struct Edge {
	int v, c, f;
};

vector<int> g[1500];
vector<Edge> edges;
int vis[1500];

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
	while((flow = bfs(0, n, parent))) {
		ans += flow;
		int cur = n;
		while(cur != 0){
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
	int n, m, k;
	cin >> n >> m >> k;
	int u, v;
	int s = 0, t = n+m+1;
	for(int i = 1; i <= n; i++)
		add(s, i, 1);
	for(int i = n+1; i <= n+m; i++)
		add(i, t, 1);

	while(k--){
		cin >> u >> v;
		add(u, v+n, 1);

	}
	flow(t);
	dfs(0);
	vector<ii> ans;
	for(int i = 0; i < edges.size(); i += 2) {
	    int u = edges[i^1].v;
	    int v = edges[i].v;

     if(u >= 1 && u <= n && v >= n+1 && v <= n+m) {
	        if(edges[i].f == 1) {
	            ans.push_back({u, v - n});
	        }
	    }
	}

	cout << ans.size() << endl;
	for(auto a : ans)
		cout << a.fst << " " << a.snd << endl;

	return 0;
}