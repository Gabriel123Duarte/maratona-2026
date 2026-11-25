/*input 
5
3 2 7 4 1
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
	int n;
	cin >> n;
	vector<int> v(n);
	
	for(auto &x : v)
		cin >> x;

	ll ans = 1LL<<60;
	for(int i = 0; i < 1<<n; i++){
		ll s1 = 0, s2 = 0;
		for(int j = 0; j < n; j++){
			if(i&(1<<j))
				s1 += v[j];
			else
				s2 += v[j];
		}
		ans = min(ans, abs(s1-s2));
	}
	cout << ans << endl;
	return 0;
}