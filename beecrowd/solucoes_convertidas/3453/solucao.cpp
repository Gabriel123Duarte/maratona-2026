/*input 

1010 9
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
	ll n, k;
	cin >> n >> k;
	vector<ll> nums;
	for(ll i = 1; i*i <= (2*n)*(2*n); i++)
		nums.pb(i*i);

	reverse(all(nums));
	for(auto c: nums) {
		if(c == k) continue;
		if(abs(c-k)%(2*n+1) == 0) {
			cout << c << endl;
			return 0;
		}
	}
	return 0;
}