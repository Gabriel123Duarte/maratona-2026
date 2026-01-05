/*input 
3
3 5
4 9
5 8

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
	vector<ii> ans;
	int a, b;
	for(int i = 0; i < n; i++){
		cin >> a >> b;
		ans.pb({a, b});
	}

	sort(all(ans));
	vector<int> next(n+2, n);
	vector<int> dp(n+2, 0);

	for(int i = 0; i < ans.size(); i++)
		next[i] = lower_bound(all(ans), make_pair(ans[i].snd, -1))-ans.begin();


	dp[n-1] = 1;
	for(int i = n-2; i >= 0; i--)
		dp[i] = max(dp[i+1], 1+dp[next[i]]);
	
	cout << dp[0] << endl;
	return 0;
}