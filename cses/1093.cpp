/*input 
107
*/



#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

#define maxn 65000
ll const mod = 1e9+7;
ll dp[maxn];


ll fexp(ll a, ll b){
	if(b == 1)
		return a;
	if(b == 0)
		return 1;
	ll x = fexp(a, b/2);
	x = (x*x)%mod;
	if(b&1)
		x = (x*a)%mod;
	return x;
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n;
	cin >> n;

	ll maxsum = (n*(n+1))/2;
	if(maxsum&1) {
		cout << 0 << endl;
		return 0;
	}
	maxsum /= 2;

	dp[0] = 1;
	for(int i = 1; i <= n; i++)
		for(int j = maxsum; j >= 0; j--)
			if(i <= j)
				dp[j] = (dp[j] + dp[j-i])%mod;
	
	cout << (dp[maxsum]*fexp(2, mod-2))%mod << endl;
	return 0;
}