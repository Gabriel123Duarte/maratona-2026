/*input 
5
2 3 2 2 1
1 2
1 3
3 4
3 5
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;
#define maxn 200010
vector<int> tree[maxn];
int color[maxn], ans[maxn];
set<int> st[maxn];

void dfs(int u, int p){
	st[u].insert(color[u]);

	for(auto v : tree[u]) {
		if(v == p) continue;
		dfs(v, u);

		if(st[v].size() > st[u].size())
			st[v].swap(st[u]);

		for(auto &x: st[v])
			st[u].insert(x);
	}

	ans[u] = st[u].size();
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n;
	cin >> n;
	for(int i = 0; i < n; i++)
		cin >> color[i];

	int u, v;
	for(int i = 1; i < n; i++){
		cin >> u >> v;
		u--, v--;
		tree[u].pb(v);
		tree[v].pb(u);
	}

	dfs(0, 0);

	for(int i = 0; i < n; i++)
		cout << ans[i] << " ";
	cout << endl;
	return 0;
}