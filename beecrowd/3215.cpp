/*input 
5 3
100
-75
-25
-42
42
0 1
1 2
3 4
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;
#define maxn 10010
vector<int> g[maxn];
int vis[maxn];
ll val[maxn];

ll dfs(int u) {
	ll ans = val[u];
	vis[u] = 1;
	for(auto v : g[u]) 
		if(!vis[v])
			ans += dfs(v);
	return ans;
}

int main(){
	int n, m;
	cin >> n >> m;
	for(int i = 0; i < n; i++){
		cin >> val[i];
		vis[i] = 0;
	}

	while(m--){
		int u, v;
		cin >> u >> v;
		g[u].pb(v);
		g[v].pb(u);
	}

	bool ok = true;
	for(int i = 0; i < n; i++)
		if(!vis[i])
			ok &= dfs(i)==0;
	
	puts(ok ? "POSSIBLE" : "IMPOSSIBLE");
	return 0;
}