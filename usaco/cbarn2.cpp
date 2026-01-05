/*input 
6 2
2
5
4
2
6
2
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;
#define inf 1LL<<60
int n, k;

ll dp[110][10];
vector<int> v;

ll solve(int id, int k){ 
	if(id == n)
		return 0;
	if(!k)
		return inf;
	ll &ans = dp[id][k];
	if(ans != -1)
		return ans;
	ans = inf;

	ll sum = 0;
	for(int i = id+1; i < n; i++){
		sum += v[i]*(i-id);
		ans = min(ans, sum + solve(i+1, k-1));
	}

	return ans;
}

int main(){
	freopen("cbarn2.in", "r", stdin);
	freopen("cbarn2.out", "w", stdout);
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	cin >> n >> k;
	v.assign(n, 0);
	for(int i = 0; i < n; i++)
		cin >> v[i];

	ll ans = inf;
	for(int i = 0; i <= n; i++){
		
		memset(dp, -1, sizeof dp);
		ans = min(ans, solve(0, k));

		v.pb(v[0]);
		v.erase(v.begin());
	}
	cout << ans << endl;
	return 0;
}