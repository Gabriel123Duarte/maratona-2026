/*input 
3 9
2 3 5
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
	vector<int> dp(x+1, 0);
	dp[0] = 1;
	

	for(int j = 0; j < n; j++){
		for(int i = 1; i <= x; i++){
				if(i - v[j] >= 0){
					dp[i] += dp[i-v[j]];
					dp[i] %= mod;
				}
			}
		}
	cout << dp[x] << endl;
	return 0;
}