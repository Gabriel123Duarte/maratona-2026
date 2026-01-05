/*input 
3
3 7 1
15 2 2
3 4 5


*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef unsigned long long ll;
typedef pair<int, int> ii;



ll fexp(ll a, ll b, ll modn){
	ll ans = 1;
	a %= modn;
	while(b) {
		if(b&1)
			ans = (ans*a)%modn;
		a = (a*a)%modn;
		b >>= 1;
	}
	
	return ans%modn;
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int t;
	cin >> t;
	while(t--){
		int a, b, c;
		cin >> a >> b >> c;
		cout << fexp(a, fexp(b, c, 1e9+6), 1e9+7) << endl;	
	}	
	return 0;
}