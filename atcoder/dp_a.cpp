/*input 
6
30 10 60 10 60 50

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
	vector<int> v(n+2), dp(n+2, 0);
	for(int i = 0; i < n; i++)
		cin >> v[i];

	dp[n-1] = 0;
	dp[n-2] = abs(v[n-1]-v[n-2]);
	
	for(int i = n-3; i >= 0; i--)
		dp[i] = min(dp[i + 1] + abs(v[i]-v[i+1]), dp[i+2] + abs(v[i]-v[i+2]));
	cout << dp[0] << endl;
	return 0;
}