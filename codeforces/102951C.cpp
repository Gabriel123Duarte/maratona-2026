/*input 
5
3 2 1 4 5
1 2 3 4 5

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
	int v[n];
	int x;	
	for(int i = 0; i < n; i++){
		cin >> x;
		x--;
		v[x] = i;
	}

	vector<int> dp;
	for(int i = 0; i < n; i++){
		cin >> x;
		x--;
		x = v[x];
		auto p = lower_bound(all(dp), x) - dp.begin();
		if(p == dp.size())
			dp.pb(x);
		else {
			dp[p] = x;
		}
	}
	cout << dp.size() << endl;
	return 0;
}