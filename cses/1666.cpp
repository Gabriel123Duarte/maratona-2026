/*input 
4 2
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

const ll maxn = 1e5 + 10;
int vis[maxn];
vector<int> g[maxn];

void dfs(int u){
	vis[u] = 1;
	for(auto v : g[u]) {
		if(!vis[v]){
			dfs(v);
		}
	}
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n, m;
	cin >> n >> m;
	int u, v;
	for(int i = 0; i < m; i++){
		cin >> u >> v;
		g[u].pb(v);
		g[v].pb(u);
	}

	int last = -1;
	vector<ii> ans;
	for(int i = 1; i <= n; i++){
		if(!vis[i]) {
			dfs(i);
			if(last != -1)
				ans.pb({last, i});
			last = i;
		}
	}
	cout << ans.size() << endl;
	for(auto a : ans)
		cout << a.fst << " " << a.snd << endl;
	return 0;
}