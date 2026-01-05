/*input 

5 1

4 6 8 10 12

2 1 5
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
ll v[maxn], tree[4*maxn], lazy[4*maxn];
ll bit[maxn], d[maxn];
int n, q;

ll gcd(ll a, ll b) {
	return !b ? a :  gcd(b, a%b);
}


void add(int i, ll v) {
	for(; i <= n; i+= i&-i)
		bit[i] += v;
}

void rangeAdd(int l, int r, ll v) {
	add(l, v);
	if(r+1 <= n)
		add(r+1, -v);
}

ll pointQuery(int i) {
	int ans = 0;
	for(; i; i-=i&-i)
		ans += bit[i];
	return ans;
}


void build(int id, int l, int r){
	if(l == r) {
		tree[id] = d[l];
		return;
	}
	int mid = (l+r)/2;
	build(id*2, l, mid);
	build(id*2+1, mid+1, r);
	tree[id] = gcd(tree[id*2], tree[id*2+1]);
}

void update(int id, int l, int r, int p, ll v) {
	if(l == r) {
		tree[id] += v;
		return;
	}
	int mid = (l+r)/2;
	if(p <= mid) 
		update(id*2, l, mid, p, v);
	else
		update(id*2+1, mid+1, r, p, v);
	tree[id] = gcd(tree[id*2], tree[id*2+1]);
}

ll query(int id, int l, int r, int i, int j) {
	if(j < l || r < i)	return 0;
	if(i <= l && r <= j)
		return tree[id];
	int mid = (l+r)/2;
	return gcd(query(id*2, l, mid, i, j), query(id*2+1, mid+1, r, i, j));
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(NULL);

	cin >> n >> q;

	for(int i = 1; i <= n; i++)
		cin >> v[i];

	d[1] = v[1];
	for(int i = 2; i <= n; i++)
		d[i] = v[i]-v[i-1];

	build(1, 1, n);
	for(int i = 1; i<=n ;i++) 
		rangeAdd(i, i, v[i]);

	int type, l, r;
	ll val;
	while(q--) {
		cin >> type;
		if(type == 1) {
			
		
			cin >> l >> r >> val;
			rangeAdd(l, r, val);
			update(1, 1, n, l, val);
			if(r < n)
				update(1, 1, n, r+1, -val);
		} else {
			cin >> l >> r;
			ll first = pointQuery(l);
			if (l == r) {
				cout << abs(first) << endl;
			} else {
				ll g = query(1, 1, n, l+1, r);
				cout << gcd(abs(first), abs(g)) << endl;
			}
		}
	}

	return 0;
}