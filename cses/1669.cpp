/*input 
5 4
1 2
2 3
1 3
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

const int maxn = 1e5 +10;
vector<int> g[maxn];
int vis[maxn], p[maxn];
int cStart, cEnd;

bool dfs(int u, int _p){
	vis[u] = 1;	
	for(auto v : g[u]) {
		if(!vis[v]) {
			p[v] = u;
			if(dfs(v, u))
				return true;

		} else if(vis[v] == 1 && v != _p) {
			cStart = v;
			cEnd = u;
			return true;
		}
	}
	vis[u] = 2;
	return false;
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
		g[v].pb(u);
	}	
	cStart = -1;
	for(int i = 1; i <= n; i++)
		if(!vis[v] && dfs(i, i))
			break;

	if(cStart == -1) {
		cout << "IMPOSSIBLE\n";
		return 0;	
	}
	
	vector<int> cycle;
	cycle.pb(cStart);
	for(int v = cEnd; v != cStart; v = p[v])
		cycle.pb(v);
	cycle.pb(cStart);

	reverse(all(cycle));
	cout << cycle.size() << endl;
	for(auto c : cycle)
		cout << c << " ";
	cout << endl;
	return 0;
}