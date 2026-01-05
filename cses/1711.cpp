/*input 
6 7
1 2
1 3
2 6
3 4
3 5
4 6
5 6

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
int removed[505][505];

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

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n, m;
	cin >> n >> m;
	int u, v;
	while(m--){
		cin >> u >> v;
		add(u, v, 1);

	}
	flow(n);
	vector<vector<int>> paths;
	while(1){
		vector<int> parent(n+1, -1);

		queue<int> q;
		q.push(1);
		parent[1] = 1;
		while(!q.empty() && parent[n] == -1){
			int u = q.front(); q.pop();

			for(auto e : g[u]){
				if(edges[e].f==1 && !removed[u][edges[e].v] && parent[edges[e].v] == -1) {
					parent[edges[e].v] = u;
					q.push(edges[e].v);
				}
			}
		}

		if(parent[n] == -1) break;
		vector<int> nodes;
		int cur = n;
		while(cur != 1){
			nodes.pb(cur);
			removed[parent[cur]][cur] = 1;
			cur = parent[cur];
		}
		nodes.pb(1);
		reverse(all(nodes));
		paths.pb(nodes);

	}

	cout << paths.size() << endl;
	for(auto p : paths){
		cout << p.size() << endl;
		for(auto x : p)
			cout << x << " ";
		cout << endl;
	}
	return 0;
}