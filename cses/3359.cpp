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

char g[5000][5000];
string solve(int a, int b){
	if(a == n && b == n)
		return g[a][b];
	if(a == n)
		return g[a][b] + solve(a, b+1);
	if(b == n)
		return g[a][b] + solve(a+1, b);
	if(g[a+1][b] < g[])

}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n;
	cin >> n;
	char g[n+2][n+2];
	for(int i = 1; i <= n; i++)
		for(int j = 1; j <= n; j++)
			cin >> g[i][j];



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