/*input 
4 3 5
1 2 5
1 3 9
2 3 3
1 2
2 1
1 3
1 4
3 2
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

const ll inf = 1LL<<60;
ll g[505][505];

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n, m, q;
	cin >> n >> m >> q;

	int u, v, w;

	for(int i = 1; i <= n; i++)
		for(int j = 1; j <= n; j++)
			g[i][j] = i==j ? 0 : inf;

	while(m--){
		cin >> u >> v >> w;
		g[u][v] = min(g[u][v], (ll)w);
		g[v][u] = min(g[v][u], (ll)w);
	}

	for(int k = 1; k <= n; k++)
		for(int i = 1; i <= n; i++)
			for(int j = 1; j <= n; j++)
				if(g[i][k] < inf && g[k][j] < inf)
					g[i][j] = min(g[i][j], g[i][k] + g[k][j]);

	while(q--){
		cin >> u >> v;
		cout << (g[u][v] >= inf ? -1 : g[u][v]) << endl;
	}
	return 0;
}