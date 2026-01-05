/*input 
8 6
3 1 3 2 7 4 8 2
6 5 1 2 3 4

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
	int n, m;
	cin >> n >> m;
	vector<int> a(n+1), b(m+1);

	for(int i = 0; i < n; i++) cin >> a[i];
	for(int i = 0; i < m; i++) cin >> b[i];
	vector<vector<int>> dp(n+1, vector<int>(m+1));
	vector<vector<int>> path(n+1, vector<int>(m+1));

	dp[0][0] = 0;
	for(int i = 1; i <= n; i++)
		for(int j = 1; j <= m; j++){
			if(a[i-1] == b[j-1]) {
				dp[i][j] = 1 + dp[i-1][j-1];
				path[i][j] = 0;
			} else {
				int a = dp[i-1][j];
				int b = dp[i][j-1];
				if(a >= b){
					path[i][j] = 1;
				} else {
					path[i][j] = 2;
				}
				dp[i][j] = max(a, b);
			}
		}
	cout << dp[n][m] << endl;

	int x = n, y = m;
	vector<int> ans;
	while(x && y){
		if(path[x][y] == 0) {
			ans.pb(a[x-1]);
			x--;
			y--;
		} else if (path[x][y] == 1){
			x--;
		} else {
			y--;
		}
	}
	reverse(all(ans));
	for(auto a: ans)
		cout << a << " ";
	cout << endl;
	return 0;
}