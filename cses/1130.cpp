/*input 
5
1 2
1 3
3 4
3 5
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
vector<int> tree[maxn];
int dp[maxn][2];

void dfs(int u, int p){


	for(auto v : tree[u]) {
		if(v == p)
			continue;
		dfs(v, u);	
		dp[u][0] += max(dp[v][0], dp[v][1]);
	}

	for(auto v : tree[u]) {
		if(v == p)
			continue;
		dp[u][1] = max(dp[u][1], dp[v][0] + 1 + dp[u][0] - max(dp[v][0], dp[v][1]));
	}
}


int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n;
	cin >> n;

	int u, v;
	for(int i = 1; i < n; i++){
		cin >> u >> v;
		u--, v--;
		tree[u].pb(v);
		tree[v].pb(u);
	}

	dfs(0, 0);
	cout << max(dp[0][0], dp[0][1]) << endl;
	return 0;
}