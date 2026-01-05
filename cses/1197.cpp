/*input 
7 6
1 2 1
1 3 1
1 4 1
1 5 1
6 7 -1
7 6 -1
4 5
1 2 1
2 4 1
3 1 1
4 1 -3
4 3 -2

*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

#define maxn 2510
#define inf (1LL<<60)
struct Edge{
	int u, v, w;
};

vector<Edge> edges;
ll dist[maxn];
int parent[maxn];

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	
	int n, m;
	cin >> n  >> m;
	int u, v, w;

	// for(int i = 1; i <= n; i++)
	// 	edges.pb({0, 1, 0});

	while(m--){
		cin >> u >> v >> w;
		edges.pb({u, v, w});
	}


	for(int i = 1; i <= n; i++)
		dist[i] = inf;
	dist[1] = 0;
	
	int x;
	for(int i = 1; i <= n; i++){
		x = -1;
		for(auto [u, v, w] : edges)
			if(dist[u] + w < dist[v]){
				parent[v] = u;
				dist[v] = dist[u]+w;
				x = v;
			}
	}


	if(x == -1){
		cout << "NO\n";
		return 0;
	}	

	cout << "YES\n";

	vector<int> path;
	for(int i = 0; i < n-1; i++)
		x = parent[x];

	for(int y = x; ; y = parent[y]){
		path.pb(y);
		if(y == x && path.size() > 1)
			break;
	}
	
	
	reverse(all(path));
	for(auto p: path)
		cout << p << " ";
	cout << endl;
	return 0;
}