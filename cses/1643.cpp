/*input 
8
-1 3 -2 5 3 -5 2 2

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
	vector<ll> p(n+1, 0);
	for(int i = 1; i <= n; i++){
		cin >> p[i];
		p[i] += p[i-1];
	}

	ll ans = p[1];
	ll mini = 0;
	for(int i = 1; i <= n; i++){
		ans = max(ans, p[i]-mini);
		mini = min(mini, p[i]);
	}
	cout << ans << endl;
	return 0;
}