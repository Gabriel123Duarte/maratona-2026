/*input 
3
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

const ll mod = 1e9+7;
ll fexp(ll a, ll b){
	if(!b) return 1;
	if(b == 1) return a;
	ll x = fexp(a, b/2);
	x = (x*x)%mod;
	if(b&1)
		x = (a*x)%mod;
	return x;
}
int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n;
	cin >> n;
	cout << fexp(2, n) << endl;
	return 0;
}