/*input 
3 4
1 2 3
2 3 1
1 3 7
2 1 5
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
ll dist[maxn][2];

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n, m;
	cin >> n >> m;
	int u, v, w;
	while(m--){
		cin >> u >> v >> w;
		g[u].pb({v, w});
	}

	for(int i = 0; i <= n; i++)
		dist[i][0] = dist[i][1] = 1LL<<60;

	dist[1][0] = dist[1][1] = 0;
	priority_queue<pair<ll, ii>, vector<pair<ll, ii> >, greater<pair<ll, ii>> > pq;
	pq.push({0, {1, 0}});

	while(!pq.empty()){
		int u = pq.top().snd.fst;
		int used = pq.top().snd.snd;
		ll w = pq.top().fst;
		pq.pop();
		if(dist[u][used] != w) continue;

		for(auto [v, d] : g[u]) {
			if(used){
				if(dist[u][1]+d < dist[v][1]) {
					dist[v][1] = dist[u][1] + d;
					pq.push({dist[v][1], {v, 1}});
				}	
			} else {
				if(dist[u][0]+d < dist[v][0]) {
					dist[v][0] = dist[u][0] + d;
					pq.push({dist[v][0], {v, 0}});
				}	
				if(dist[u][0]+d/2 < dist[v][1]) {
					dist[v][1] = dist[u][0] + d/2;
					pq.push({dist[v][1], {v, 1}});
				}	
			}
			
		}
	}
	cout << min(dist[n][0], dist[n][1]) << endl;
	return 0;
}