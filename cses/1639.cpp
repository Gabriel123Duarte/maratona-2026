/*input 
SQTCKWAMFJEBV
IUWGGNJOMQFP
LOVE
MOVIE

*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	string a, b;
	cin >> a >> b;

	int n = a.size(), m = b.size();
	vector<vector<int>> dp(n+1, vector<int>(m+1, 0));

	for(int i = 0; i <= n; i++)
		dp[i][0] = i;
	for(int i = 0; i <= m; i++)
		dp[0][i] = i;
	
	for(int i = 1; i <= n; i++)
		for(int j = 1; j <= m; j++){

			if(a[i-1] == b[j-1]) {
				dp[i][j] = dp[i-1][j-1];
			} else {
				dp[i][j] = min({1 + dp[i-1][j-1], 1+dp[i-1][j], 1+dp[i][j-1]});	
			}
			
			
			
		}

	cout << dp[n][m] << endl;	
	return 0;
}