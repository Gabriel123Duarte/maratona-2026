/*input 
0 0 0 0 1 1 1 0 0 1
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

#define INF 1<<30
int dp[1<<11], path[1<<11];
vector<int> flips[10];


int solve(int b) {
	if(b == (1<<10)-1)
		return 0;
	int &ans = dp[b];
	if(ans != -1)
		return ans;

	ans = INF;
	for(int i = 0; i < 10; i++) {
		vector<int> aux = flips[i];
		int newB = b;
		for(auto a: aux)
			newB ^= 1<<a;
		int val = 1+solve(newB);
		if(val < ans || (val == ans && i < path[b])){
			ans = val;
			path[b] = i;
		}
		ans = min(ans, 1+solve(newB));
	}

	return ans;
}

int main(){
	memset(dp, -1, sizeof dp);
	int bit = 0;
	for(int i = 0; i < 10; i++) {
		int x;
		cin >> x;
		if(x) 
			bit |= 1<<i;
	}

	flips[0].pb(1); flips[0].pb(4);
	flips[1].pb(0); flips[1].pb(2); flips[1].pb(4); flips[1].pb(5);
	flips[2].pb(1); flips[2].pb(3); flips[2].pb(5); flips[2].pb(6);    
 	flips[3].pb(2); flips[3].pb(6);
	flips[4].pb(0); flips[4].pb(1); flips[4].pb(5); flips[4].pb(7);
	flips[5].pb(1); flips[5].pb(2); flips[5].pb(4); flips[5].pb(6); flips[5].pb(7); flips[5].pb(8);
	flips[6].pb(2); flips[6].pb(3); flips[6].pb(5); flips[6].pb(8);
	flips[7].pb(4); flips[7].pb(5); flips[7].pb(8); flips[7].pb(9);
	flips[8].pb(5); flips[8].pb(6); flips[8].pb(7); flips[8].pb(9);
	flips[9].pb(7); flips[9].pb(8);

	int ans = solve(bit);
	if(ans >= INF){
		cout << -1 << endl;
		return 0;
	}	

	cout << ans << endl;
	bool first = true;
	while(bit != (1<<10)-1) {
		if(!first) cout << " ";
		first = false;

		cout << path[bit]+1;

		vector<int> aux = flips[path[bit]];			
		for(auto a: aux)
			bit ^= 1<<a;

	}
	if(ans)
		cout << endl;
	return 0;
}