/*input 
3
5 3
8 1
9 5

*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

#define maxn 1000010

const ll modn = 1e9+7;

ll fact[maxn];

ll exp(ll a, ll b){
	ll resp = 1;

	while(b) {
		if(b&1) resp = resp*a % modn;
		a = a*a % modn;
		b >>= 1;
	}

	return resp;
}


ll inv(ll v) {
	return exp(v, modn-2);
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);

    fact[0] = 1;
    for(int i = 1; i < maxn; i++)
    	fact[i] = fact[i-1]*i%modn;

    // inv[maxn-1] = exp(fact[maxn-1], modn-2);
    // for(int i = maxn-1; i >= 1; i--)
    // 	inv[i-1] = inv[i]*i%modn;


	int t;
	cin >> t;
	while(t--){
		int a, b;
		cin >> a >> b;
		// cout << fact[a] << " " << fact[b] << " " << fact[a-b] << " " << endl;
		cout << (fact[a] * inv((fact[b]*fact[a-b]%modn)))%modn << endl;
	}
	return 0;
}