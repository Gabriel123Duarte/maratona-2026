/*input 
3 4 8
1 2 5
2 3 4
3 1 1
3 2 2

*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;
const ll modn = 1e9+7;
int n, m, k;	

vector<vector<ll>> mult(vector<vector<ll>> &a, vector<vector<ll>> &b){
	vector<vector<ll> > ans(n, vector<ll>(n, 1LL<<60));
	for(int i = 0; i < n; i++)
		for(int j = 0; j < n; j++)
			for(int k = 0; k < n; k++){
				ans[i][j] = min(ans[i][j], a[i][k] + b[k][j]);
			}
	return ans;
}

vector<vector<ll> > fexp(vector<vector<ll>> &a, ll b){
	vector<vector<ll> > ans(n, vector<ll>(n, 0));

	int f = 0;
	while(b) {
		if(b&1){
			if(f)
				ans = mult(ans, a);
			else
				ans = a, f = 1;
		}
		a = mult(a, a);
		b >>= 1;
	}
	
	return ans;
}



int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	cin >> n >> m >> k;
	vector<vector<ll> > ans(n, vector<ll>(n, 1LL<<60));
	while(m--){
		int u, v, w;
		cin >> u >> v >> w;
		u--, v--;
		ans[u][v] = min(ans[u][v], (ll)w);
	}

	ans = fexp(ans, k);
	// for(int i = 0; i < n; i++){
	// 	for(int j = 0; j < n; j++){
	// 		cout << ans[i][j] << " ";
	// 	}
	// 	cout << endl;
	// }
	cout << (ans[0][n-1] < (1LL<<60) ? ans[0][n-1] : -1) << endl;
	return 0;
}