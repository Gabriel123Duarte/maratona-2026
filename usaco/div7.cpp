/*input 
7
3
5
1
6
2
14
10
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
	freopen("div7.in", "r", stdin);
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	
	int n;
	cin >> n;
	vector<ll> pref(n+1, 0);
	ll x;
	for(int i = 1; i <= n; i++){
		cin >> x;
		pref[i] = pref[i-1] + x;
	}

	freopen("div7.out", "w", stdout);
	
	int ans = 0;
	vector<int> remainder(7, -1);
	remainder[0] = 0;

	for(int i = 1; i <= n; i++){
		int r = pref[i]%7;
		if (!r){
			ans = max(ans, i);
		}
		else {
			if(remainder[r] != -1) {
				ans = max(ans, i-remainder[r]);
			}
		}
		if(remainder[r] == -1)
			remainder[r] = i;

	}	
	cout << ans << endl;
	return 0;
}