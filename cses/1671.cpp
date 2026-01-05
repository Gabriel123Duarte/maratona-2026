/*input 
3 4
1 2 6
1 3 2
3 2 3
1 3 4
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
vector<ii> g[maxn];
ll dist[maxn];

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n, m;
	cin >> n >> m;
	int u, v, w;
	while(m--){
		cin >> u >> v >> w;
		g[u].pb({v, w});
		// g[v].pb({u, w});
	}

	for(int i = 0; i <= n; i++)
		dist[i] = 1LL<<60;

	dist[1] = 0;
	priority_queue<pair<ll, int>, vector<pair<ll, int> >, greater<pair<ll, int>> > pq;
	pq.push({0, 1});

	while(!pq.empty()){
		int u = pq.top().snd;
		ll w = pq.top().fst;
		pq.pop();
		if(dist[u] != w) continue;
		for(auto [v, d] : g[u]) {
			if(dist[u]+d < dist[v]) {
				dist[v] = dist[u] + d;
				pq.push({dist[v], v});
			}
		}
	}
	for(int i = 1; i <= n; i++)
		cout << dist[i] << " ";
	cout << endl;
	return 0;
}