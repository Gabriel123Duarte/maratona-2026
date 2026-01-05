/*input 
5 6
1 2
1 3
2 4
2 5
3 1
4 2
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
vector<int> g[maxn];
vector<int> in, out, path;

void dfs(int u) {
	while(!g[u].empty()) {
		int v = g[u].back();
		g[u].pop_back();
		dfs(v);
	}
	path.pb(u);
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n, m;
	cin >> n >> m;
	in.assign(n, 0);
	out.assign(n, 0);

	int u, v;
	for(int i = 0; i < m; i++){
		cin >> u >> v;
		u--, v--;
		g[u].pb(v);
		in[v]++;
		out[u]++;
	}

	bool ok = true;
	for(int i = 1; i < n-1 && ok; i++)
		if(in[i] != out[i])
			ok = false;

	if(out[0] != in[0]+1 || out[n-1] != in[n-1]-1 || !ok) {
		cout << "IMPOSSIBLE\n";
		return 0;
	}

	
	dfs(0);
	reverse(all(path));
	if(path.size() != m+1 || path.back() != n-1) {
		cout << "IMPOSSIBLE\n";
	} else {
		for(auto n : path)
			cout << n+1 << " ";
		cout << endl;
	}


	return 0;
}