/*input 
4 6
3 1 2 5
3 1 3 5
2 2 4
1 6
4
1 5
1 4
3 4
1 6
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;
#define maxn 110
#define inf 1<<30
vector<int> movies[1000010];
ii g[maxn][maxn];
int path[maxn][maxn], parent[maxn][maxn];
set<int> actorInMovie[maxn];

int main(){
	cin.tie(NULL);
	ios::sync_with_stdio(false);

	int n, m;
	cin >> n >> m;

	for(int i = 0; i < n; i++) {
		int cnt, ac;
		cin >> cnt;
		while(cnt--){
			cin >> ac;
			ac--;
			movies[ac].pb(i);
			actorInMovie[i].insert(ac);
		}
	}

	for(int i = 0; i < n; i++)
		for(int j = 0; j < n; j++){
			g[i][j] = i!=j ? ii(inf, 0) : ii(0, 0);
			parent[i][j] = -1;
		}

	for(int i = 0; i < m; i++ ){
		for(int mov: movies[i]) {
			for(int mov2: movies[i]) {
				if(mov != mov2) {
					g[mov][mov2] = g[mov2][mov] = {1, i};
				}
			}
		}	
	}

	for(int i = 0; i < n; i++)
		for(int j = 0; j < n; j++)
			if(g[i][j].fst < inf) 
				parent[i][j] = j;


	for(int k = 0; k < n; k++)
		for(int i = 0; i < n; i++)
			for(int j = 0; j < n; j++)
				if(g[i][k].fst < inf && g[k][j].fst < inf) {
					int cost = g[i][k].fst + g[k][j].fst;
					if(cost < g[i][j].fst) {
						g[i][j].fst = cost;
						g[i][j].snd = g[i][k].snd;
						parent[i][j] = parent[i][k];
					}
				}

	int q, u, v;
	cin >> q;
	while(q--){
		cin >> u >> v;
		u--, v--;

		int ans = inf;
		int bestx, besty;
		for(auto x: movies[u])
			for(auto y: movies[v]){
				if(g[x][y].fst < inf && ans > g[x][y].fst) {
					ans = g[x][y].fst;
					bestx = x;
					besty = y;
				}
			}

		if(ans >= inf) {
			cout << -1 << endl;
			continue;
		}

		int atores = 2;
		vector<int> p = {u, bestx};
		while(bestx != besty) {

			p.pb(g[bestx][besty].snd);
			atores++;
			bestx = parent[bestx][besty];
			p.pb(bestx);
		}

		p.pb(v);
		cout << atores << endl;
		for(auto x : p)
			cout << x+1 << " ";
		cout << endl;		
	}	
	return 0;
	
}