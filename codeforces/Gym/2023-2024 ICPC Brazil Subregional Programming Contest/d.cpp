/*input 
4 5
1 2 4
1 3 8
2 3 4
4 1 2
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
#define maxn 310
#define inf (1LL<<60)
int n, m;
int u[maxn], v[maxn];
ll w[maxn];
ll g[maxn][maxn];


int main(){
	cin.tie(nullptr);
	ios::sync_with_stdio(false);
	cin >> n >> m;
	

	for(int i = 0; i < n; i++)
		for(int j = 0; j < n; j++) {
			g[i][j] = i==j ? 0 : inf;
		}

	for(int i = 0; i < m; i++){
		cin >> u[i] >> v[i] >> w[i];
		u[i]--, v[i]--;
		g[u[i]][v[i]] = g[v[i]][u[i]] = min(g[v[i]][u[i]], w[i]);
	}

	for(int k = 0; k < n; k++)
		for(int i = 0; i < n; i++)
			for(int j = 0; j < n; j++)
				if(g[i][k] < inf &&  g[k][j] < inf){
					ll newCost = g[i][k] + g[k][j];
					g[i][j] = min(g[i][j], newCost);
				}

	for(int i = 0; i < m; i++) {
		int _u = u[i], _v = v[i];
		ll _w = w[i];

		ll best = inf;
		cout << "ante " << g[_u][_v] << endl;
		g[_u][_v] = inf;

			for(int k = 0; k < n; k++)
				for(int j = 0; j < n; j++)
					g[_u][j] = min(g[_u][j], g[_u][k] + g[k][j]);

			cout << g[_u][_v] << endl;
		


		// cout << (best >= inf ? -1 : best) << endl;
	}

	return 0;
}