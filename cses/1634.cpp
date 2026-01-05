/*input 
3 11
1 5 7
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;
#define inf 1<<30
ll const mod = 1e9+7;

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	
	int n, x;
	cin >> n >> x;
	vector<int> v(n);
	for(auto &x : v) cin >> x;
	vector<int> dp(x+1, inf);
	dp[0] = 0;
	

	for(int i = 1; i <= x; i++){
		for(int j = 0; j < n; j++){
			if(i - v[j] >= 0)
				dp[i] = min(dp[i], 1+dp[i-v[j]]);
		}
	}
	cout << (dp[x] == inf ? -1 : dp[x]) << endl;
	return 0;
}