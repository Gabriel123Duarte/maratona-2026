/*input 
5 2
1 2
2 3
3 4
2 5
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;
#define maxn 50100
int n, k;
vector<int> tree[maxn];
ll dp[maxn][550], ans;

void dfs(int u, int p){
	dp[u][0] = 1;
	for(auto v : tree[u]) {
		if(v == p) continue;
		dfs(v, u);

		for(int i = 0; i < k; i++){
			int j = k-i-1;
			if(j >= 0)
				ans += dp[v][i] * dp[u][j];
			
		}

		for(int i = 1; i <= k; i++)
			dp[u][i] += dp[v][i-1];
	}
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int u, v;
	cin >> n >> k;
	for(int i = 1; i < n; i++){
		cin >> u >> v;
		u--, v--;
		tree[u].pb(v);
		tree[v].pb(u);
	}

	ans = 0;
	dfs(0, -1);

	cout << ans << endl;
	return 0;
}