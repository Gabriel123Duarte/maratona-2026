/*input 
5 5
10 20 30 40 50
1 1 5
0 1 2 10
1 3 5
0 3 5 20
1 1 5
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
int tree[4*maxn], lazy[4*maxn], v[maxn];

void build(int id, int l, int r){
	if(l == r){
		tree[id] = v[l];
		return;
	}
	int mid = (l+r)/2;
	build(id*2, l, mid);
	build(id*2+1, mid+1, r);
	tree[id] = tree[id*2] + tree[id*2+1];
}

void push(int id, int l, int r){
	if(lazy[id]) {
		tree[id] += (ll)(r-l+1)*lazy[id];
		if(l != r){
			lazy[id*2] += lazy[id];
			lazy[id*2+1] += lazy[id];
		}
		lazy[id] = 0;
	}
}

void update(int id, int l, int r, int x, int y, int val){
	push(id, l, r);
	if(l > y || r < x)
		return;
	if(l >= x && r <= y){
		lazy[id] += val;
		push(id, l, r);
		return;
	}
	int mid = (l+r)/2;
	update(id*2, l, mid, x, y, val);
	update(id*2+1, mid+1, r, x, y, val);
	tree[id] = tree[id*2] + tree[id*2+1];
}

int get(int id, int l, int r, int x, int y){
	push(id, l, r);
	if(l > y || r < x)
		return 0;
	if(l >= x && r <= y)
		return tree[id];
	int mid = (l+r)/2;
	return get(id*2, l, mid, x, y) + get(id*2+1, mid+1, r, x, y);
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n, m;
	cin >> n >> m;
	for(int i = 0; i < n; i++)
		cin >> v[i];
	build(1, 0, n-1);
	int type, x, y, z;
	while(m--){
		cin >> type >> x >> y;
		x--, y--;
		if(type == 0){
			cin >> z;
			update(1, 0, n-1, x, y, z);
		} else {
			cout << get(1, 0, n-1, x, y) << endl;
		}
	}
	return 0;
}