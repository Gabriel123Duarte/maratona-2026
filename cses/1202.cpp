/*input 
4 5
1 4 5
1 2 4
2 4 5
1 3 2
3 4 3
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

typedef pair<ll, int> li;
const int maxn = 1e5+10;
const ll mod = 1e9+7;
const ll inf = 1LL<<60;

vector<ii> g[maxn];
ll dist[maxn], total[maxn], mini[maxn], maxi[maxn];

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

	for(int i = 1; i <= n; i++){
		dist[i] = inf;
		total[i] = 0;
		mini[i] = 0;
		maxi[i] = 0;
	}

	dist[1] = 0;
	total[1] = 1;
	mini[1] = maxi[1] = 0;

	priority_queue<li, vector<li>, greater<li> > q;
	q.push({0, 1});

	while(!q.empty()){
		int u = q.top().snd;
		ll d = q.top().fst;
		q.pop();
		if(dist[u] != d) continue;

		for(auto [v, w] : g[u]) {
			if(dist[u] + w < dist[v]) {
				dist[v] = dist[u] + w;
				total[v] = total[u];
				mini[v] = min(maxi[u], mini[u])+1;
				maxi[v] = max(maxi[u], mini[u])+1;
				
				q.push({dist[v], v});
			} else if(dist[u]+w == dist[v]) {
				total[v] += total[u];
				total[v] %= mod;
				mini[v] = min(mini[v], mini[u]+1);
				maxi[v] = max(maxi[v], maxi[u]+1);
			}
		}

	}

	cout << dist[n] << " " << total[n] << " " << mini[n] << " " << maxi[n] << endl;
	return 0;
}