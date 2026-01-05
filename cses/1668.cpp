/*input 
5 3
1 2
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

const int maxn = 1e5+10;
vector<int> g[maxn];
int team[maxn];

bool dfs(int u, int t) {
	team[u] = t;
	bool isBipartite = true;
	for(auto v: g[u]) {
		if(team[v] == -1){
			isBipartite &= dfs(v, t^1);
		}
		if(team[v] == team[u])
			isBipartite = false;
	}
	return isBipartite;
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
	memset(team, -1, sizeof team);
	bool isBipartite = true;
	for(int i = 1; i <= n; i++){
		if(team[i] == -1){
			isBipartite &= dfs(i, 0);
		}
	}
	if(!isBipartite) {
		cout << "IMPOSSIBLE\n";
		return 0;
	}

	for(int i = 1; i <= n; i++)
		cout << team[i]+1 << " ";
	cout << endl;
	return 0;
}