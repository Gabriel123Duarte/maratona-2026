/*input 
5 3
1 1 3 3
4 5
2 5
1 4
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
int depth[maxn], in[maxn], seg[4*maxn*2];
vector<int> tour;

void dfs(int u, int p, int d){
	depth[u] = d;
	in[u] = tour.size();
	tour.pb(u);

	for(auto v : tree[u]) {
		if(v == p) continue;
		dfs(v, u, d+1);
		tour.pb(u);
	}
}

void build(int id, int l, int r){
	if(l == r){
		seg[id] = tour[l];
		return;
	}
	int mid = (l+r)/2;
	build(id*2, l, mid);
	build(id*2+1, mid+1, r);
	seg[id] = depth[seg[id*2]] < depth[seg[id*2+1]] ? seg[id*2] : seg[id*2+1];
}

int get(int id, int l, int r, int x, int y){
	if(l > y || r < x)
		return -1;
	if(l >= x && r <= y) 
		return seg[id];
	int mid = (l+r)/2;
	int left = get(id*2, l, mid, x, y);
	int right = get(id*2+1, mid+1, r, x, y);
	if(left == -1)
		return right;
	if (right == -1)
		return left;
	return depth[left] < depth[right] ? left : right;
}

int lca(int u, int v){
	u = in[u];
	v = in[v];
	if(u > v) swap(u, v);
	return get(1, 0, tour.size()-1, u, v)+1;
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n, m;
	cin >> n >> m;
	int x;
	for(int i = 1; i < n; i++){
		cin >> x;
		x--;
		tree[x].pb(i);
		tree[i].pb(x);
	}

	dfs(0, 0, 0);
	build(1, 0, tour.size()-1);
	int u, v;
	while(m--){
		cin >> u >> v;
		cout << lca(u-1, v-1) << endl;
	}
	return 0;
}