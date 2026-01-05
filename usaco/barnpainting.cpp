/*input 
4 1
1 2
1 3
1 4
4 3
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
const ll modn = 1e9+7;
vector<int> tree[maxn];
ll dp[maxn][3];

void dfs(int u, int p) {
	for(auto v: tree[u]) {
		if(v == p)continue;
		dfs(v, u);

		for(int i = 0; i < 3; i++){
			ll sum = 0;
			for(int j = 0; j < 3; j++){
				if (i == j) continue;
				sum = (sum + dp[v][j])%modn;
			}
			dp[u][i] = (dp[u][i] * sum) % modn;
		}
	}
}


int main(){
	freopen("barnpainting.in", "r", stdin);
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n, k;
	cin >> n >> k;
	int u, v;
	for(int i = 1; i < n; i++){
		cin >> u >> v;
		u--, v--;
		tree[u].pb(v);
		tree[v].pb(u);
	}

	for(int i = 0; i < n; i++)
		for(int j = 0; j < 3; j++)
			dp[i][j] = 1;

	while(k--){
		cin >> u >> v;
		u--, v--;
		for(int i = 0; i < 3; i++)
			if(i != v)
				dp[u][i] = 0;
	}	

	dfs(0, -1);
	ll ans = 0;
	for(int i = 0; i < 3; i++)
		ans = (ans + dp[0][i]) % modn;

	freopen("barnpainting.out", "w", stdout);
	cout << ans << endl;
	return 0;
}