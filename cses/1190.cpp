/*input 
5 3
1 2 -3 5 -1
2 6
3 1
2 -2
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
ll v[maxn];

struct node {
	ll g, l, r, s;
};

node tree[4*maxn];
node operator+ (const node a, const node b) {
	node ans;
	ans.g = max(a.g, max(b.g, a.r + b.l));
	ans.l = max(a.l, a.s + b.l);
	ans.r = max(a.r + b.s, b.r);
	ans.s = a.s + b.s;
	return ans;
}

void build(int id, int l, int r) {
	if(l == r){
		tree[id].g = max(0ll, v[l]);
		tree[id].l = max(0ll, v[l]);
		tree[id].r = max(0ll, v[l]);
		tree[id].s = v[l];
		return;
	}
	int mid = (l+r)/2;
	build(id*2, l, mid);
	build(id*2+1, mid+1, r);
	tree[id] = tree[id*2] + tree[id*2+1];
}

void update(int id, int l, int r, int x, ll v){
	if (r < x || l > x) return;
	if(l == r){
		tree[id].g = max(0ll, v);
		tree[id].l = max(0ll, v);
		tree[id].r = max(0ll, v);
		tree[id].s = v;
		return;
	}
	int mid = (l+r)/2;
	update(id*2, l, mid, x, v);
	update(id*2+1, mid+1, r, x, v);
	tree[id] = tree[id*2] + tree[id*2+1];
}


int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n, m;
	cin >> n >> m;
	for(int i = 0; i < n; i++)
		cin >> v[i];
	build(1, 0, n-1);

	int x, y;
	while(m--){
		cin >> x >> y;
		update(1, 0, n-1, x-1, y);
		cout << tree[1].g << endl;
	}
	return 0;
}