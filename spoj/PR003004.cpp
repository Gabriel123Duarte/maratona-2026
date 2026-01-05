/*input 
3
0 1000000000000000
0 10
28 31
1234 56789

*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef unsigned long long ull;
typedef pair<int, int> ii;

string num;
ull dp[20][150][2];
bool vis[20][150][2];

ull solve(int i, int sum, int pref){
	if(i == num.size())
		return sum;
	
	ull &ans = dp[i][sum][pref];
	if(vis[i][sum][pref])
		return ans;
	ans = 0;
	vis[i][sum][pref] = 1;

	for(int v = 0; v < 10; v++){
		if(pref) {
			if(v > num[i]-'0') continue;			
			ans += solve(i+1, sum+v, v == num[i]-'0');
		} else {
			ans += solve(i+1, sum+v, 0);
		}
	}

	return ans;
}

void resolve(){
	ull a, b;
	cin >> a >> b;

	num = to_string(b);
	memset(vis, 0, sizeof vis);
	ull ans = solve(0, 0, 1);
	
	if(a != 0){
		memset(vis, 0, sizeof vis);
		num = to_string(a-1);
		ans -= solve(0, 0, 1);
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