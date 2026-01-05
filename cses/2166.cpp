/*input 
8 4
1 2 -1 3 1 -5 1 4
2 2 6
1 4 -2
2 2 6
2 3 4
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
ll tree[4*maxn], lazy[4*maxn];

void push(int id, int l, int r){
	tree[id] += lazy[id];
	if (l != r){
		lazy[id*2] += lazy[id];
		lazy[id*2+1] += lazy[id];
	}
	lazy[id] = 0;
	
}

void update(int id, int l, int r, int x, int y, ll v){
	push(id, l, r);
	if(l > y || r < x)
		return;
	if(l >= x && r <= y){
		lazy[id] += v;
		push(id, l, r);
		return;
	}
	int mid = (l+r)/2;
	update(id*2, l, mid, x, y, v);
	update(id*2+1, mid+1, r, x, y, v);
	tree[id] = max(tree[id*2], tree[id*2+1]);
}

ll get(int id, int l, int r, int x, int y){
	push(id, l, r);
	if(l > y || r < x)
		return -1e18;
	if(l >= x && r <= y)
		return tree[id];
	int mid = (l+r)/2;
	return max(get(id*2, l, mid, x, y), get(id*2+1, mid+1, r, x, y));
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n, m;
	cin >> n >> m;
	vector<ll> v(n+1), p(n+1);
	update(1, 0, n, 0, 0, 0);
	for(int i = 1; i <= n; i++){
		cin >> v[i];
		p[i] = v[i] + p[i-1];
		update(1, 0, n, i, i, p[i]);
	}

	int t, a;
	ll b;
	while(m--){
		cin >> t >> a >> b;
		if(t == 1){
			ll newVal = b-v[a];
			update(1, 0, n, a, n, newVal);
			v[a] = b;
		} else {
			ll maxi = get(1, 0, n, a-1, b);
			ll remove = get(1, 0, n, a-1, a-1);
			cout << maxi-remove << endl;
		}
	}

	return 0;
}