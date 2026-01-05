/*input 
5
3 1 2 7 4
4
5 -65 -67 -67

7
0 0 -100 -20 -21 -32 -456
5
3 1 2 7 4
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

ll math_mod(ll k, ll n) {
    return ((k % n) + n) % n;
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n;
	cin >> n;

	vector<ll> p(n+1, 0);
	
	for(int i = 1; i<=n;i++){
		cin >> p[i];
		// p[i] += 1e9;
		p[i] += p[i-1];
	}

	map<ll, int> cnt;
	ll ans = 0;
	cnt[0] = 1;
	for(int i = 1; i <= n; i++){
		int r = math_mod(p[i], n);
		ans += cnt[r];
		cnt[r]++;
	}

	cout << ans << endl;
	return 0;
}