/*input 
4
....
.*..
...*
*...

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
	vector<vector<ll>> dp(n+1, vector<ll>(n+1, 0));

	string s[n];
	for(int i = 0; i < n; i++)
		cin >> s[i];


	dp[1][1] = s[0][0] == '.';
	for(int i = 1; i <= n; i++)
		for(int j = 1; j <= n; j++){
			if (i == j && i == 1) continue;
			if(s[i-1][j-1] == '*') continue;
			dp[i][j] = dp[i-1][j] + dp[i][j-1];
			dp[i][j] %= mod;
		}

	cout << dp[n][n] << endl;
	return 0;
}