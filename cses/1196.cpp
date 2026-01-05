/*input 
4 6 3
1 2 1
1 3 3
2 3 2
2 4 6
3 2 8
3 4 1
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
ll dist[15];

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n, m, k;
	cin >> n >> m >> k;
	int u, v, w;
	while(m--){
		cin >> u >> v >> w;
		g[u].pb({v, w});
	}

	
	vector<int> count(n+1, 0);	
	priority_queue<pair<ll, int>, vector<pair<ll, int> >, greater<pair<ll, int>> > pq;
	pq.push({0, 1});

	while(!pq.empty()){
		int u = pq.top().snd;
		ll w = pq.top().fst;
		pq.pop();
			
		if(count[u] == k) continue;
		count[u] += 1;

		if(u == n) {
			dist[count[u]] = w;
		}

		for(auto [v, d] : g[u]) {
			pq.push({w+d, v});
			
		}
	}
	for(int i = 1; i <= k; i++) 
		cout << dist[i] << " ";
	cout << endl;
	return 0;
}