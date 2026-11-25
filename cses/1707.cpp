/*input 
5 6
1 2
1 3
2 4
2 5
3 4
4 5

*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

#define maxn 2550
#define inf (1<<30)
vector<int> g[maxn];
int n, m;
int bfs(int u){
	vector<int> dist(n+1, inf);
	vector<int> parent(n+1, -1);

	queue<int> q;
	q.push(u);
	dist[u] = 0;
	q.push(u);

	int ans = inf;
	while(!q.empty()) {
		int u = q.front(); q.pop();

		for(auto v : g[u]) {
			if(dist[v] == inf) {
				dist[v] = dist[u]+1;
				parent[v] = u;
				q.push(v);
			}
			else if (parent[v] != u && parent[u] != v)
				ans = min(ans, dist[v] + dist[u] + 1);
		}
	}
	return ans;
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	
	cin >> n >> m;
	
	int u, v;
	while(m--){
		cin >> u >> v;
		g[u].pb(v);
		g[v].pb(u);
	}
	int ans = inf;
	for(int i = 1; i <= n; i++)
		ans = min(ans, bfs(i));

	cout << (ans < inf ? ans : -1) << endl;
	return 0;
}