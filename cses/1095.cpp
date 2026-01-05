/*input 
3
3 4
2 8
123 123

*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

const ll modn = 1e9+7;

ll fexp(ll a, ll b){
	ll ans = 1;
	while(b) {
		if(b&1)
			ans = (ans*a)%modn;
		a = (a*a)%modn;
		b >>= 1;
	}
	
	return ans;
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int t;
	cin >> t;
	while(t--){
		int a, b;
		cin >> a >> b;
		cout << fexp(a, b) << endl;	
	}	
	return 0;
}