/*input 
5 5
1 2
2 5
1 3
3 4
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
const int inf = 1<<30;
vector<int> g[maxn];
int dp[maxn], deg[maxn], parent[maxn];

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n, m;
	cin >> n >> m;
	int u, v;
	while(m--){
		cin >> u >> v;
		g[u].pb(v);
		deg[v]++;

	}

	memset(dp, -1, sizeof dp);
	dp[1] = 1;
	queue<int> q;
	for(int i = 1; i <= n; i++)
		if(!deg[i])
			q.push(i);
	
	while(!q.empty()){
		int u = q.front(); q.pop();

		for(auto v : g[u]) {
			if(dp[u] != -1&& dp[u] + 1 > dp[v]) {
				dp[v] = dp[u]+1;
				parent[v] = u;
			}
			deg[v]--;
			if(!deg[v])
				q.push(v);
		}
	}	



	if(dp[n] == -1) cout << "IMPOSSIBLE\n";
	else {
		cout << dp[n] << endl;
		v = n;
		vector<int> path;
		while(v != 1) {
			path.pb(v);
			v = parent[v];
		}
		path.pb(1);
		reverse(all(path));
		for(auto p : path) 
			cout << p << " ";
		cout << endl;
	}
	return 0;
}