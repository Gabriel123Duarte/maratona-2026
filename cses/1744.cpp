/*input 
499 500
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

#define maxn 505
int dp[maxn][maxn];

int solve(int a, int b){

	if(a <= 0 || b <= 0)
		return 1<<30;
	if(a == b)
		return 0;
	int &ans = dp[a][b];
	int &ans2 = dp[b][a];

	if(ans != -1)
		return ans;
	if(ans2 != -1)
		return ans2;
	ans = 1<<30;
	ans2 = 1<<30;

	for(int i = 1; i < a; i++)
		ans = min(ans, 1+solve(i, b)+solve(a-i, b));
	for(int i = 1; i < b; i++)
		ans = min(ans, 1+solve(a, i)+solve(a, b-i));
	ans2 = ans;
	return ans;
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int a, b;
	cin >> a >> b;
	memset(dp, -1, sizeof dp);
	cout << solve(a, b) << endl;
	return 0;
}