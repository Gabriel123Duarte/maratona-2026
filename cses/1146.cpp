/*input 
7
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

string bin;

ll dp[100][100][2];

ll solve(int id, int tot, int pref){
	if(id == bin.size())
		return tot;
	ll &ans = dp[id][tot][pref];
	if(ans != -1)
		return ans;
	ans = 0;
	for(int i = 0; i < 2; i++){
		if(!i){
			ans += solve(id+1, tot, pref ? bin[id] == '1' ? 0 : 1 : 0);
		} else  {
			if(pref) {
				if(bin[id] == '1')
					ans += solve(id+1, tot+1, pref);
			} else {
				ans += solve(id+1, tot+1, 0);
			}
		}
	}
	return ans;
}


int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	ll n;
	cin >> n;
	for(int i = 62; i >= 0; i--){
		if(n&(1LL<<i))
			bin += "1";
		else
			bin += "0";
	}
	memset(dp, -1, sizeof dp);
	cout << solve(0, 0, 1) << endl;
	return 0;
}