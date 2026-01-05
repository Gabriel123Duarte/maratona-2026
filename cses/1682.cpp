/*input 
4 5
1 2
2 3
3 1
1 4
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

const int maxn = 1e5+10;

vector<int> g[maxn];
int cnt, in[maxn], low[maxn], vis[maxn];
vector<int> st;
vector<vector<int>> components;

void dfs(int u){
	low[u] = in[u] = cnt++;
	st.pb(u);
	vis[u] = 1;
	for(auto v : g[u]) {
		if(in[v] == -1){
			dfs(v);
			low[u] = min(low[v], low[u]);
		} else if(vis[v]) {
			low[u] = min(low[u], in[v]);
		}
	}

	if(low[u] == in[u]) {
		components.pb({u});
		while(1){
			int v = st.back();
			st.pop_back();
			vis[v] = 0;
			if(u == v)
				break;
			components.back().pb(v);
		}
	}
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n, m;
	cin >> n >> m;
	int u, v;

	while(m--){
		cin >> u >> v;
		g[u].pb(v);
	}

	memset(in, -1, sizeof in);
	memset(low, -1, sizeof low);

	for(int i = 1; i <= n; i++)
		if(in[i] == -1) 
			dfs(i);
	
	if(components.size() == 1) cout << "YES\n";
	else {
		cout << "NO\n";
		cout << components[0][0] << " " << components[1][0] << endl;
	}
	return 0;
}						