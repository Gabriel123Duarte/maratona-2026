/*input 
4
4 4
3 4 3 6
1 2
1 3
2 4
3 4
4 6
1 1 1 2
1 2
2 3
3 1
1 4
2 4
3 4
8 11
2 4 2 6 8 10 18 26
1 2
2 3
3 1
4 3
2 4
3 5
5 6
4 6
6 7
7 5
5 8
2 2
10 10
1 2
2 1
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;
#define maxn 200010
const ll modn = 998244353;

int n, m;
ll vals[maxn];
ii edges[maxn];
unordered_map<ll, vector<int>> g[maxn];
unordered_map<ll, ll> dp[maxn];

ll solveDP(int u, ll prev) {
    if (dp[u].count(prev))
        return dp[u][prev];

    ll ans = 1; // caminho pode terminar aqui

    ll nextVal = prev + vals[u];
    if (g[u].count(nextVal)) {
        for (int v : g[u][nextVal]) {
            ans = (ans + solveDP(v, vals[u])) % modn;
        }
    }

    return dp[u][prev] = ans;
}

void solve() {
	cin >> n >> m;
	for(int i = 0; i <= max(n,m); i++){
		g[i].clear();
		dp[i].clear();
	}

	for(int i = 1; i <= n; i++) cin >> vals[i];
	for(int i = 1; i <= m; i++) {
		int u, v;
		cin >> u >> v;
		
		if(g[u].find(vals[v]) == g[u].end()) {
			g[u][vals[v]] = vector<int>();
		}
		g[u][vals[v]].pb(v);
		edges[i] =  {u, v};
	}
	// sort(edges, edges+m);


	ll ans = 0;
	for(int i = 1; i <= m; i++){
		ans = (ans + solveDP(edges[i].snd, vals[edges[i].fst])) % modn;
	}	
	cout << ans << endl;
}

int main(){
	cin.tie(nullptr);
	ios::sync_with_stdio(false);
	int t;
	cin >> t;
	while(t--){
		solve();
	}
	return 0;
}