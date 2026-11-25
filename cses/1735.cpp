/*input 
6 5
2 3 1 1 5 3
3 3 5
1 2 4 2
3 3 5
2 2 4 5
3 3 5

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
ll tree[4*maxn], v[maxn]
ii lazy[4*maxn];

void build(int id, int l, int r){
	if(l == r){
		tree[id] = v[l];
		return;
	}
	int mid = (l+r)/2;
	build(id*2, l, mid);
	build(id*2+1, mid+1, r);
	tree[id] = tree[id*2]+tree[id*2+1];
}

void push(int id, int l, int r){
	if(lazy[id]){

		tree[id] += (r-l+1)*lazy[id];
		if(l != r){
			lazy[id*2] = lazy[id];
			lazy[id*2+1] = lazy[id];
		}
		lazy[id] = 0;
	}
}

ll get(int id, int l, int r, int x, int y){
	push(id, l, r);
	if(l > y || r < x)
		return 0;
	if(l >= x && r <= y)
		return tree[id];
	int mid = (l+r)/2;
	return get(id*2, l, mid, x, y) + get(id*2+1, mid+1, r, x, y);
}

void update(int id, int l, int r, int x, int y, int val, int type){
	push(id, l, r);
	if(l > y || r < x)
		return;
	if(l >= x && r <= y){
		apply9
		return;
	}

	int mid = (l+r)/2;
	update(id*2, l, mid, x, y, val, type);
	update(id*2+1, mid+1, r, x, y, val, type);
	tree[id] = tree[id*2]+tree[id*2+1];
}


int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n, m;
	cin >> n >> m;
	for(int i = 0; i < n; i++)
		cin >> v[i];
	build(1, 0, n-1);

	int type, a, b, x;

	while(m--){
		cin >> type >> a >> b;
		a--, b--;
		if(type == 1) {
			cin >> x;
			update(1, 0, n-1, a, b, x, 0);
		} else if(type == 2) {
			cin >> x;
			update(1, 0, n-1, a, b, x, 1);
		} else {
			cout << get(1, 0, n-1, a, b) << endl;
		}
	}
	return 0;
}