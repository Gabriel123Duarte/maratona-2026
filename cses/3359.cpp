/*input 
4
AACA
BABC
ABDA
AACA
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
	int n;
	cin >> n;
	char g[n+2][n+2];
	for(int i = 1; i <= n; i++)
		for(int j = 1; j <= n; j++)
			cin >> g[i][j];

	int dp[n+2][n+2];
	int path[n+2][n+2];
	dp[n][n] = g[n][n]-'A'+1;
	for(int i = n-1; i > 0; i--){
		dp[i][n] = (g[i][n]-'A'+1) + dp[i+1][n];
		path[i][n] = 0;
	}
	for(int i = n-1; i > 0; i--){
		dp[n][i] = (g[n][i]-'A'+1) + dp[n][i+1];
		path[n][i] = 1;
	}



	for(int i = n-1; i > 0; i--)
		for(int j = n-1; j > 0; j--){
			dp[i][j] = (g[i][j]-'A'+1);
			if(dp[i+1][j] < dp[i][j+1]){
				dp[i][j] += dp[i+1][j];
				path[i][j] = 0;
			} else {
				dp[i][j] += dp[i][j+1];
				path[i][j] = 1;
			}
		}
	cout << dp[4][2] << endl;
	// for(int i = 1; i <= n; i++)
	// 	for(int j = 1; j <= n; j++)
	// 		printf("%d %d %s\n", i, j, dp[i][i].c_str());

	int a = 1, b = 1;
	string ans;
	while(a != n || b != n){
		// cout << "Entrei " << a <<  " " << b << "-" << g[a][b] <<endl;
		cout << g[a][b];
		if(!path[a][b]) 
			a++;
		else
			b++;
	}
	cout << g[n][n];
	cout << endl;
	return 0;
}