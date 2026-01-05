/*input 
2 9 10
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

double dp[105*6][105];
int vis[105*6][105];
double solve(int sum, int n, int a, int b){
	if(!n)
		return (sum >= a && sum <= b);
	if(vis[sum][n])
		return dp[sum][n];
	vis[sum][n] = 1;
	double ans = 0;
	for(int i = 1; i <= 6; i++)
		ans += solve(sum+i, n-1, a, b)/6.0;
	return dp[sum][n] = ans;
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n, a, b;
	cin >> n >> a >> b;
	memset(vis, 0, sizeof vis);

	cout << fixed << setprecision(6) << solve(0, n, a, b) << endl;
	return 0;
}