/*input 
2
3
5 4
5 8
8 2
6
7 1
7 2
7 3
7 4
7 4
7 4
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

map<ii, int> dp;

int mex(int x, int y){
	if(dp.count({x, y}))
		return dp[{x, y}];

	if(x < 1 || y < 1 || x > 15 || y > 15)
		return -1;

	set<int> st;
	st.insert(mex(x-2, y+1));
	st.insert(mex(x-2, y-1));
	st.insert(mex(x+1, y-2));
	st.insert(mex(x-1, y-2));

	int val = 0;
	while(st.count(val))
		val++;

	return dp[{x, y}] = val;
}

void resolve(){
	int k;
	cin >> k;
	dp.clear();
	int u, v;
	int x = 0;
	while(k--){
		cin >> u >> v;
		x ^= mex(u, v);
	}

	cout << (x ? "First" : "Second") << endl;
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