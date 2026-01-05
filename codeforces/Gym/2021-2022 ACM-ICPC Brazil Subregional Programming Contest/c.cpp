/*input 
16 4
15 0 13 10
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

ll fexp(ll a, ll b, ll modn){
	if(b == 0) return 1 % modn;
	if(b == 1) return a % modn;
	ll x = fexp(a, b/2, modn);
	ll ans = (x*x)%modn;
	if(b&1)
		ans = (ans*a)%modn;
	return ans;
}

ll inv(ll a, ll m) {
  return a <= 1 ? a : m - (long long)(m/a) * inv(m % a, m) % m;
}

int main(){
	ll b, l;
	cin >> b >> l;
	ll sum = 0;

	ll v[l];
	ll values[l];
	ll inv[b+2];
	ll exps[l+1];
	exps[0] = 1;
	inv[1] = 1;
	for(int i = 1; i <= l; i++)
		exps[i] = (exps[i-1]*b)%(b+1);

	for(int a = 2; a <= b+1; a++)
		inv[a] = (b+1) - (ll) ((b+1)/a) * inv[(b+1)/a] % (b+1);

	for(int i = 0; i < l; i++){
		int x;
		cin >> x;
		values[i] = x;
		v[i] = (x * exps[l-i-1])%(b+1);
		sum = (sum + v[i]) % (b+1);
	}
	if(sum == 0) {
		cout << "0 0" << endl;
		return 0;
	}

	ll m = (b+1);	
	for(int i = 0; i < l; i++) {
		ll sumAux = (sum - v[i] + m)%(m);

		ll x = (m - sumAux + m)%m;
		x = (x * inv[exps[l-i-1]])%m;
		
		// cout << x << " " << values[i] << endl;
		if (x < values[i]) {
			cout << i+1 << " " << x << endl;
			return 0;
		}

	}
	cout << "-1 -1" << endl;
	return 0;
}

// (10^4 + 3)%11


// 2*10^4 + 3*10^3 + 4*10^2 +  5*10^1 + 6*10^0

// 2 +       8 +      4      +  6 +       6

// 2          7      0         9          9


/*

	(x*1 + 9) % 11 = 0
	x*1 = 11 - 9
	x = 2

*/

// (7 + x*10^0) % 11 = 0
// 7 + x*1 = n*11
// x*1 = n*11 - 7

// -7/11




// (0 + x*10^2) % 11 == 0
// 0  + x*10^2 = n * 11

// x*10^2 = n * 11 - 0
// x = (n*11 - 0) / 10^2

// x = 


// 4*10^2

