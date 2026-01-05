/*input 
5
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
ll ans[maxn];
int sz[maxn], n;
vector<int> tree[maxn];

void dfs(int u, int p){
	sz[u] = 1;
	ans[u] = 0;
	for(auto v : tree[u]) {
		if(v == p) continue;
		dfs(v, u);
		sz[u] += sz[v];
		ans[u] += ans[v] + sz[v];
	}
}

void dfs2(int u, int p){
	for(auto v : tree[u]) {
		if(v == p) continue;
		ans[v] = ans[u] - sz[v] + n - sz[v];
		dfs2(v, u);
	}
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	cin >> n;
	int a, b;
	for(int i = 1; i < n; i++){
		cin >> a >> b;
		a--, b--;
		tree[a].pb(b);
		tree[b].pb(a);
	}

	dfs(0, -1);
	dfs2(0, -1);

	for(int i = 0; i < n; i++)
		cout << ans[i] << " ";
	cout << endl;
	return 0;
}