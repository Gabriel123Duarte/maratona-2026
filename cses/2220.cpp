/*input 
1 100
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

string num;
ll dp[20][10][2][2];

ll solve(int i, int last, int allzero, int pref){
	if(i == num.size())
		return 1;
	ll &ans = dp[i][last][allzero][pref];
	if(ans != -1)
		return ans;
	ans = 0;

	for(int j = 0; j < 10; j++){
		if(j == last && !allzero) continue;
		if(pref) {
			if(j > (num[i]-'0')) continue;
			ans += solve(i+1, j, allzero & (j==0), j==(num[i]-'0'));
		} else {
			ans += solve(i+1, j,  allzero & (j==0), 0);
		}
	}

	return ans;
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	ll a, b;
	cin >> a >> b;

	num = to_string(b);

	memset(dp, -1, sizeof dp);
	ll ans = solve(0, 0, 1, 1);
	if(a){
		memset(dp, -1, sizeof dp);
		num = to_string(a-1);
		ans -= solve(0, 0, 1, 1);
	}
	cout << ans << endl;
	return 0;
}