/*input 
4 10
4 8 5 3
5 12 8 1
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
	int n, x;
	cin >> n >> x;
	vector<int> h(n), s(n);
	for(auto &x: h)
		cin >> x;
	for(auto &x: s)
		cin >> x;


	vector<int> dp(x+1, 0);
	dp[0] = 0;

	for(int i = 0; i < n; i++)
		for(int j = x; j >= h[i]; j--)
			dp[j] = max(dp[j], s[i] + dp[j-h[i]]);
	
2


	cout << dp[x] << endl;
	return 0;	
}