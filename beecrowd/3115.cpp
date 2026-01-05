/*input 
5
3 5 3
2 4 1
3 2 4
1 4 1
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;
#define maxn 100010
#define inf (1<<30)

vector<ii> g[maxn];
int resp[maxn];

void dfs(int u, int p, int best) {
	resp[u] = best;
	for(auto v: g[u]) {
		if(v.fst == p) continue;
		dfs(v.fst, u, min(best, v.snd));
	}
}

int main(){
	int n;
	cin >> n;
	for(int i = 0; i < n-1; i++){
		int a, b, c;
		cin >> a >> b >> c;
		a--, b--;
		g[a].pb({b, c});
		g[b].pb({a, c});
	}

	dfs(n-1, -1, inf);
	for(int i = 0; i < n-1; i++){
		if(i) cout << " ";
		cout << resp[i];
	}
	cout << endl;
	return 0;
}