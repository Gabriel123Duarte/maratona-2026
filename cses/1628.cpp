/*input 
10 1
1 1 1 1 1 1 1 1 1 1

4 5
1 2 3 2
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
	ll x;
	cin >> n >> x;
	vector<int> a, b;
	for(int i = 0; i < n; i++){
		int val;
		cin >> val;
		if(i < n/2)
			a.pb(val);
		else
			b.pb(val);
	}

	vector<ll> sums;

	ll ans = 0;
	n = a.size();
	for(int i = 0; i <= (1<<n)-1; i++) {
		ll aux = 0;
		for(int j = 0; j < n; j++){
			if(i&(1<<j)){
				aux += a[j];
			}
			if(aux > x) break;
		}
		if(aux){
			sums.pb(aux);
			if(aux == x) ans++;
		}
	}

	// for(auto x : sumA) 
	// 	cout << x.fst << " " << x.snd << endl;
	n = b.size();
	sort(all(sums));
	for(int i = 0; i <= (1<<n)-1; i++){
		ll aux = 0;
		for(int j = 0; j < n; j++){
			if(i&(1<<j)){
				aux += b[j];
			}
			if(aux > x) break;
		}
		if(aux == 0) continue;
		if(aux == x) {
			ans++;
		}
		else if(aux < x) {
			auto [l, r] = equal_range(all(sums), x-aux);
			ans += r-l;
		}
	}

	cout << ans << endl;
	return 0;
}