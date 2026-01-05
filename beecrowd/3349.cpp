/*input 
1 1 1 1 10.1
5.0
1.0
6.0
2.0
11.0
100.0
23.0
3.0
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;
#define inf (1<<30)

int itens[4], maxW;
double ww;
int d[4][1010], w[4][1010];
unordered_map<int, int> dp[4][1010];

int solve(int it, int pos, int maxW) {
	if(it == 4)	return 0;
	if (!maxW)
		return -inf;
	if(itens[it] == pos)
		return solve(it+1, 0, maxW);
	if(dp[it][pos].find(maxW) != dp[it][pos].end())
		return dp[it][pos][maxW];

	int ans = solve(it, pos+1, maxW);
	if(w[it][pos] <= maxW)
		ans = max(ans, d[it][pos] + solve(it+1, 0, maxW-w[it][pos]));

	return dp[it][pos][maxW] = ans;
}


int main(){
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	cin >> itens[0] >> itens[1] >> itens[2] >> itens[3] >> ww;
	maxW = ww*10;

	for(int i = 0; i < 4; i++){
		for(int j = 0; j < itens[i]; j++){	
			cin >> ww;
			d[i][j] = ww*10;
		}
		for(int j = 0; j < itens[i]; j++){	
			cin >> ww;
			w[i][j] = ww*10;
		}
	}
	cout << fixed << setprecision(1) << (solve(0, 0, maxW)/10.0) << endl;
	
	return 0;
}