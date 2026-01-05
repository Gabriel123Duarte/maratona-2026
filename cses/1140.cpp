/*input 
4
2 4 4
3 6 6
6 8 2
5 7 3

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
	vector<pair<ii, int>> v(n);
	int a, b, c;
	for(int  i = 0; i < n; i++){
		cin >> a >> b >> c;
		v[i] = {{a, b}, c};
	}

	vector<int> next(n);
	sort(all(v));

	for(int i = 0; i < n; i++){
		int ans = -1;
		int l = i+1, r = n-1;
		while(l <= r){
			int mid = (l+r)/2;

			if(v[mid].fst.fst <= v[i].fst.snd) {
				l = mid+1;
			} else {
				ans = mid;
				r = mid-1;
			}
		}

		next[i] = ans;
	}

	for(int i = 0; i < n; i++)
		next[i] = next[i] == -1 ? n : next[i];

	vector<ll> dp(n+1, 0);
	
	for(int i = n-1; i >= 0; i--)
		dp[i] = max(dp[i+1], (ll)v[i].snd+dp[next[i]]);

		
	// for(int i = 0; i < n; i++)
	// 	cout << dp[i] << " ";
	// cout << endl;

	cout << dp[0] << endl;
	return 0;
}