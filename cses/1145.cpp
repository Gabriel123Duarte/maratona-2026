/*input 
8
7 3 5 3 6 2 9 8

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
	vector<int> v(n);
	for(int &i : v) cin >> i;

	vector<int> dp;
	
	for(int i = 0; i < n; i++){
		auto p = lower_bound(all(dp), v[i]) - dp.begin();
		if(p == dp.size())
			dp.pb(v[i]);
		else
			dp[p] = v[i];
	}	
	cout << dp.size() << endl;
	return 0;
}