/*input 
aabac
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

	string s;
	cin >> s;

	int n = s.size();
    fact[0] = 1;
    for(int i = 1; i <= n; i++)
    	fact[i] = fact[i-1]*i%modn;

    map<char, int> mp;
    for(auto &c : s)
    	mp[c]++;

    ll den = 1;
    for(auto [a, b] : mp)
    	den = den * fact[b] % modn;
    cout << fact[n] * inv(den) % modn << endl;
	return 0;
}