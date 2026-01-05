/*input 
5
9 7 2 2 9
5 9 2 3 1
2 1
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;
#define maxn 200010
int n, k, l;
vector<ll> a, b;
multiset<ll> small, big;
ll sumSmall, sumTotal;
int smallSize;

void insert(ll x) {
	sumTotal += x;
	if(!smallSize) {
		big.insert(x);
		return;
	}
	if (small.size() < smallSize) {
		small.insert(x);
		sumSmall += x;
	} else {
		auto it = prev(small.end());
		if(!small.empty() && x < *it){
			ll mv = *it;
			small.erase(it);
			sumSmall -= mv;
			big.insert(mv);
			small.insert(x);
			sumSmall += x;
		} else {
			big.insert(x);
		}
	}
}

void remove(ll x) {
	sumTotal -= x;
	auto it = small.find(x);
	if(it != small.end()) {
		sumSmall -= x;
		small.erase(it);

		if(!big.empty()) {
			auto it = big.begin();
			ll mv = *it;
			big.erase(it);
			small.insert(mv);
			sumSmall += mv;
		}
	} else {
		auto it = big.find(x);
		if (it != big.end())
			big.erase(it);
	}
}

int main(){
	cin >> n;
	
	a.resize(2*n);
	b.resize(2*n);
	for(int i = 0; i < n; i++) {
		cin >> a[i];
		a[i+n] = a[i];
	}
	for(int i = 0; i < n; i++) {
		cin >> b[i];
		b[i+n] = b[i];
	}
	n *= 2;
	cin >> k >> l;
	
	sumSmall = sumTotal = 0;
	smallSize = k - l;

	for(int i = n/2-k, j = 0; j < k-1; i++, j++) 
		insert(b[i]);
	

	ll ans = 0;
	ll pref[n];
	for(int i = 0; i < n; i++)
		pref[i] = a[i] + (i > 0 ? pref[i-1] : 0);
	

	for(int i = n/2-k, j = n/2-1; i <= n/2; i++, j++){
		insert(b[j]);

		ll sum = pref[j] - (i > 0 ? pref[i-1] : 0);
		sum += sumTotal;
		sum -= sumSmall;
		ans = max(ans, sum);

		remove(b[i]);
		
	}
	cout << ans << endl;
	return 0;
}