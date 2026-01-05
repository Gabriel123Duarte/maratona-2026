/*input 
4 6
1 2
1 3
2 3
3 2
2 4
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
#define maxn 25
ll const mod = 1e9+7;
int n, m;
vector<int> g[maxn];
ll dp[maxn][1<<20];

ll solve(int i, int bit){
	if(i == n-1)
		return  bit==((1<<n)-1);
	ll &ans = dp[i][bit];
	if(ans != -1)
		return ans;
	ans = 0;

	for(int v: g[i]) {
		if((bit&(1<<v))) continue;
		ans = (ans+solve(v, bit|(1<<v)))%mod;
	}

	return ans;	
}


int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	cin >> n >> m;
	int u, v;
	while(m--){
		cin >> u >> v;
		g[u-1].pb(v-1);
	}

	memset(dp, -1, sizeof dp);

	cout << solve(0, 1) << endl;	
	return 0;
}