/*input 
3
3
120
5
11011
6
600005

*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

void resolve(){
	int n;
	cin >> n;
	string s;
	cin >> s;

	vector<ll> p(n+1, 0);
	for(int i = 1; i <= n; i++){
		p[i] = (s[i-1]-'0') + p[i-1];
	}

	map<ll, int> cnt;
	cnt[0] = 1;
	ll ans = 0;
	for(int i = 1; i <= n; i++){
		ll need = p[i]-i;
		ans += cnt[need];
		cnt[need]++;
		
	}
	cout << ans << endl;
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--){
    	resolve();
    }
	return 0;
}