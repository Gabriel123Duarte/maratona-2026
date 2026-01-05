/*input 
15 10
+ 5
+ 2
+ 3
- 2
+ 5
+ 10
- 3
+ 1
+ 3
+ 3
- 5
+ 1
+ 7
+ 4
- 3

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
ll const mod = 998244353;

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	
	int n, x;
	cin >> n >> x;
	
	vector<int> dp(x+5050, 0);
	dp[0] = 1;
	
	char c;
	int val;
	while(n--){
		cin >> c >> val;
		if(c == '+') {
			for(int i = x; i-val >= 0; i--){
				if(dp[i-val]){
					dp[i] += dp[i-val];
					dp[i] %= mod;
				}
			}
		} else {
			for(int i = val; i <= x; i++)				
				dp[i] = (dp[i] - dp[i-val] + mod)%mod;
		}
		cout << dp[x] << endl;
	}

	
	
	return 0;
}