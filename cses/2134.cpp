/*input 
5 3
2 4 1 3 3
1 2
1 3
2 4
2 5
2 3 5
1 2 2
2 3 5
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
int n, m;
int val[maxn], sz[maxn], parent[maxn], depth[maxn], heavy[maxn], pos[maxn], arr[maxn], head[maxn], seg[4*maxn], cnt;
vector<int> tree[maxn];

void dfs(int u, int p){
	sz[u] = 1;
	heavy[u] = -1;
	parent[u] = p;
	int mx = -1;
	for(auto v: tree[u]) {
		if(v == p)
			continue;
		depth[v] = depth[u] + 1;
		dfs(v, u);
		sz[u] += sz[v];
		if(sz[v] > mx){
			heavy[u] = v;
			mx = sz[v];
		}
	}
}

void dfs2(int u, int h){
	head[u] = h;
	pos[u] = cnt;
	arr[cnt++] = val[u];

	if(heavy[u] != -1)
		dfs2(heavy[u], h);

	for(auto v : tree[u]) {
		if(v == parent[u] || v == heavy[u]) continue;
		dfs2(v, v);
	}
}

void build(){
	for(int i = 0; i < cnt; i++)
		seg[cnt+i] = arr[i];
	for(int i = cnt-1; i > 0; i--)
		seg[i] = max(seg[i<<1], seg[i<<1|1]);

}

void update(int x, int val) {
	x += cnt;
	seg[x] = val;
	for(x >>= 1; x; x >>= 1)
		seg[x] = max(seg[x<<1], seg[x<<1|1]);
}

int get(int x, int y){
	int ans = 0;
	for(x += cnt, y += cnt; x <= y; x >>= 1, y >>= 1) {
		if(x & 1) ans = max(ans, seg[x++]);
		if(!(y & 1)) ans = max(ans, seg[y--]);
	}
	return ans;
}

int query(int u, int v){
	int ans = 0;

	while(head[u] != head[v]) {
		if(depth[head[u]] < depth[head[v]])
			swap(u, v);
		ans = max(ans, get(pos[head[u]], pos[u]));
		u = parent[head[u]];
	}

	if(depth[u] > depth[v])
		swap(u, v);
	ans = max(ans, get(pos[u], pos[v]));
	return ans;
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	cin >> n >> m;
	for(int i = 0; i < n; i++)
		cin >> val[i];

	for(int i = 1; i < n; i++){
		int x, y;
		cin >> x >> y;
		x--; y--;
		tree[x].pb(y);
		tree[y].pb(x);
	}

	dfs(0, 0);
	dfs2(0, 0);
	
	build();

	int t, x, y;
	while(m--){
		cin >> t >> x >> y;
		if(t == 1) {
			x--;
			update(pos[x], y);
		} else {
			x--, y--;
			cout << query(x, y) << " ";
		}
	}
	cout << endl;
	return 0;
}