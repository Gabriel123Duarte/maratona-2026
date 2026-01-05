/*input 
2
3 3 2 1
1 2
3 1
2 3
6 6 2 5
1 3
3 4
2 4
1 2
2 3
5 6
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;
#define maxn 100010
ll n, m, b, e;
vector<int> g[maxn];
int vis[maxn], sz;

void dfs(int u){
	sz++;
	vis[u] = 1;
	for(auto v: g[u])
		if(!vis[v])
			dfs(v);
}


int main(){
	int tc;
	cin >> tc;
	while(tc--) {
		cin >> n >> m >> b >> e;
	for(int i = 0; i < n; i++)
	    g[i].clear();
		
		while(m--) {
			int u, v;
			cin >> u >> v;
			u--, v--;
			g[u].pb(v);
			g[v].pb(u);
		}

		if(e >= b) {
			cout << b*n << endl;
			continue;
		}
		
		memset(vis, 0, sizeof vis);
		ll ans = 0;
		for(int i = 0; i < n; i++){
			if(!vis[i]){
				sz = 0;
				dfs(i);
				ans += min(b + e*(sz-1), b*(sz));
			}
		}

		cout << ans << endl;
	}
	return 0;
}