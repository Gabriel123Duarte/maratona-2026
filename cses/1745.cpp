/*input 
4
4 2 5 2

*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

#define maxn 100000
int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n;
	cin >> n;
	vector<int> v(n);
	for(auto &x : v)
		cin >> x;
	vector<int> dp(maxn+1, 0);
	dp[0] = 1;	
	for(int i = 0; i < n; i++)
		for(int j = maxn; j >= 0; j--)
			if(v[i] <= j)
				dp[j] = max(dp[j], dp[j-v[i]]);

	vector<int> ans;

	for(int i = 1; i <= maxn; i++)
		if(dp[i])
			ans.pb(i);
	cout << ans.size() << endl;
	for(auto a : ans)
		cout << a << " ";
	cout << endl;
	return 0;
}