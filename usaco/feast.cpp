/*input 
8 5 6
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

int t, a, b;

int main(){
	freopen("feast.in", "r", stdin);
	freopen("feast.out", "w", stdout);
	ios::sync_with_stdio(false);
    cin.tie(nullptr);

	cin >> t >> a >> b;

	vector<int> dp(t+1, 0), dp2(t+2, 0);
	dp[0] = 1;
	for(int i = 0; i <= t; i++){
		if(dp[i]) {
			if(i + a <= t) 
				dp[i+a] = 1;
			if(i + b <= t)
				dp[i+b] = 1;
			dp2[i/2] = 1;
		}
	}

	for(int i = 0; i <= t; i++){
		if(dp2[i]) {
			if(i + a <= t) 
				dp2[i+a] = 1;
			if(i + b <= t)
				dp2[i+b] = 1;
		}
	}

	int ans = 0;
	for(int i = 0; i <= t; i++){
		if(dp[i] || dp2[i]) {
			ans = i;
		}
	}


	cout << ans << endl;
	return 0;
}
