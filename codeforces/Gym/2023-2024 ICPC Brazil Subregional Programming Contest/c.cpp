/*input 
5
1 1 3 3
5 7 7 6 8
5
1 1 3 3
5 7 7 6 8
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
vector<int> tree[maxn];
int seg[4*maxn];
int v[maxn], bit[maxn], ans[maxn];
int maxVal, n;

void update(int id, int l, int r, int x, int val) {
	if(x < l || x > r)
		return;
	if(l == r) {
		seg[id] = val;
		return;
	}
	int mid = (l+r)/2;
	update(id*2, l, mid, x, val);
	update(id*2+1, mid+1, r, x, val);
	seg[id] = max(seg[id*2], seg[id*2+1]);
}

int get(int id, int l, int r, int x, int y) {
	if (l > y || r < x)
		return 0;
	if(l >= x && r <= y)
		return seg[id];
	int mid = (l+r)/2;

	return max(get(id*2, l, mid, x, y), get(id*2+1, mid+1, r, x, y));
}

void dfs(int u, int p) {
	ans[u] = 1 + get(1, 0, maxVal, 0, v[u]-1);
	update(1, 0, maxVal, v[u], ans[u]);

	for(auto v: tree[u]) {
		if(v == p) continue;
		dfs(v, u);
	}

	update(1, 0, maxVal, v[u], -ans[u]);
}

void dfs2(int u, int p, int best) {
	ans[u] = max(ans[u], best);


	for(auto v: tree[u]) {
		if(v == p) continue;
		dfs2(v, u, ans[u]);
	}

}

int main(){
	cin >> n;
	for(int i = 1; i < n; i++) {
		int x;
		cin >> x;
		x--;
		tree[i].pb(x);
		tree[x].pb(i);
	}

	map<int, int> mp;
	for(int i = 0; i < n; i++){
		cin >> v[i];
		mp[v[i]] = 1;
	}

	maxVal = 1;
	for(auto &x : mp)
		x.snd = maxVal++;

	for(int i = 0; i < n; i++)
		v[i] = mp[v[i]];

	dfs(0, 0);
	dfs2(0, 0, 0);
	for(int i = 1; i < n; i++){
		if(i > 1) cout << " ";
		cout << ans[i];
	}
	cout << endl;
	return 0;
}