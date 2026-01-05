/*input 
5 7
2 -1 3 5 -2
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
	ll sum;
	cin >> n >> sum;

	vector<ll> p(n+1, 0);
	
	for(int i = 1; i<=n;i++){
		cin >> p[i];
		p[i] += p[i-1];
	}

	map<ll, int> cnt;
	ll ans = 0;
	cnt[0] = 1;
	for(int i = 1; i <= n; i++){
		ans += cnt[p[i]-sum];
		cnt[p[i]]++;
	}

	cout << ans << endl;
	return 0;
}