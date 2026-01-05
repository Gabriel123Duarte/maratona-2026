/*input 
3
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

ll const mod = 1e9+7;

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	
	int n;
	cin >> n;
	vector<int> dp(n+1, 0);
	dp[0] = 1;
	dp[1] = 1;
	for(int i = 2; i <= n; i++){
		for(int j = 1; j <= 6 && i-j >= 0; j++){
			dp[i] += dp[i-j];
			dp[i] %= mod;
		}
	}
	cout << dp[n] << endl;
	return 0;
}