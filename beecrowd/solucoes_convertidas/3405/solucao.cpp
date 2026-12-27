/*input 
5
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
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	ll n;
	cin >> n;
	ll ans = 0;
	for(ll i = 5; i <= n; i *= 5)
		ans += n/i;
	cout << ans << endl;
	return 0;
}