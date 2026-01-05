/*input 
4
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;
ll n;
ll dp[1001];
vector<ll> fibs;

int main(){
	cin >> n;

	fibs.pb(1);
	fibs.pb(1);
	while(fibs.back() < n)
		fibs.pb(fibs[fibs.size()-1] + fibs[fibs.size()-2]);

	int k = fibs.size() - 1;
	while(fibs[k] > n)
		k--;

	
	if(k < 2) {
		cout << "IMPOSSIBLE\n";
		return 0;
	}

	string ans;

	ll aux = n;

	for(int i = k; i >= 2; i--){
		if(aux >= fibs[i]) {
			aux -= fibs[i];
			ans += "A";
		} else {
			ans += "B";
		}
	}
	
	
	if(aux) cout << "IMPOSSIBLE\n";
	else cout << ans + "B" << endl;
	return 0;
}