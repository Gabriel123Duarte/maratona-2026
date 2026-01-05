/*input 
2
1000000000 1000000000
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

int gcd(int a, int b){
	return !b ? a : gcd(b, a%b);
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n;
	cin >> n;
	vector<int> suf(n+2, 0), pref(n+2, 0);

	int v[n];
	for(int i = 1; i <= n; i++){
		cin >> v[i];
		pref[i] = gcd(pref[i-1], v[i]);
	}

	for(int i = n; i >= 1; i--){
		suf[i] = gcd(suf[i+1], v[i]);
	}

	int ans = 0;
	for(int i = 1; i <= n; i++) {
		int p = pref[i-1], s = suf[i+1];
		int g = gcd(p, s);
		ans = max(ans, g);
	}

	cout << ans << endl;
	return 0;
}