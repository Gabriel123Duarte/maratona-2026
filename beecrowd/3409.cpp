/*input 
7 60
30 15
10 12
12 18
12 10
15 8
18 19
22 23
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

#define maxn 1010

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n, c;
	cin >> n >> c;
	vector<int> p(n+1), w(n+1);
	for(int i = 1; i <= n; i++)
		cin >> p[i] >> w[i];

	vector<vector<int>> dp(n+1, vector<int>(c+1));

	for(int i = 1; i <= n; i++){
		for(int j = 1; j <= c; j++) {
			dp[i][j] = dp[i-1][j];
			if(j >= w[i])
				dp[i][j] = max(dp[i][j], p[i] + dp[i-1][j-w[i]]);
		}
	}

	cout << dp[n][c] << endl;
	return 0;
}