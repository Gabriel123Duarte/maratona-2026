/*input 
4
4 5 1 3
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;
#define maxn 5010
int n, v[maxn];
ll dp[maxn][maxn][2];
bool vis[maxn][maxn][2];

ll solve(int i, int j, int turn){
	// printf("%d %d %d\n", i, j, turn);
	if(i > j)
		return 0;
	ll &ans = dp[i][j][turn];
	if(vis[i][j][turn])
		return ans;
	ans = 0;
	vis[i][j][turn] = 1;
	

	if(!turn)
		ans = max(v[i] + solve(i+1, j, 1), v[j] + solve(i, j-1, 1));
	else
		ans = min(solve(i+1, j, 0), solve(i, j-1, 0));
	return ans;
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	cin >> n;
	for(int i = 0; i < n; i++)
		cin >> v[i];
	memset(dp, -1, sizeof dp);
	cout << solve(0, n-1, 0) << endl;	
	return 0;
}