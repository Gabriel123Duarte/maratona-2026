/*input 
4 5
1 2 3
2 4 2
1 3 4
3 4 5
4 1 3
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
			edges[e].c -= flow;
			edges[e^1].c += flow;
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
	int u, v, w;
	while(m--){
		cin >> u >> v >> w;
		add(u, v, w);
	}
	cout << flow(n) << endl;
	return 0;
}