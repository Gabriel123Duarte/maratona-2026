/*input 
5 16
1 10 100 1000 10000
0 0 1
0 1 2
0 2 3
0 3 4
0 0 4
3 3
1 1 2
3 1
1 3 4
3 0
2 1 100000
3 1
0 1 4
3 2
0 3 4
3 0
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;
#define maxn 300010

ll p[maxn], sz[maxn], sum[maxn];
vector<pair<ll &, ll>> history;

void init(int n, vector<ll> &a) {
	for(int i = 0; i < n; i++){
		p[i] = i;
		sz[i] = 1;
		sum[i] = 0;
	}

	for(int i = 0; i < a.size(); i++)
		sum[i] = a[i];
}

int find(int i){
	return p[i] == i ? i : find(p[i]);
}

ll getSum(int x) {
	return sum[find(x)];
}

void merge(int a, int b){
	a = find(a);
	b = find(b);

	if(a == b) return;
	if(sz[a] < sz[b]) 
		swap(a, b);

	history.pb({p[b], p[b]});
	history.pb({sz[a], sz[a]});
	history.pb({sum[a], sum[a]});

	p[b] = a;
	sz[a] += sz[b];
	sum[a] += sum[b];
}


int snapshot() { return history.size(); }

void add(int x, ll v) {
	x = find(x);
	history.pb({sum[x], sum[x]});
	sum[x] += v;
}

struct Query{
	int t, u, v, x;
};

vector<Query> tree[4 * maxn];

void update(int idx, int l, int r, int x, int y, Query &q) {
	if(l > y || r < x)
		return;
	if(l >= x && r <= y){
		tree[idx].pb(q);
		return;
	}
	int mid = (l+r)/2;
	update(idx*2, l, mid, x, y, q);
	update(idx*2+1, mid + 1, r, x, y, q);
}

void rollback(int until){
	while(snapshot() > until){
		history.back().fst = history.back().snd;
		history.pop_back();
	}
}

void dfs(int idx, int l, int r, vector<ll> &ans){
	int snap = snapshot();
	for(auto &q : tree[idx]) {
		if(q.t == 1) merge(q.u, q.v);
		if(q.t == 2) add(q.v, q.x);
	}
	if (l == r){
		for(auto &q : tree[idx]) {
			if(q.t == 3){
				ans[l] = getSum(q.v);
			}
		}
	} else {
		int mid = (l+r)/2;
		dfs(idx*2, l, mid, ans);
		dfs(idx*2+1, mid+1, r, ans);
	}

	rollback(snap);
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n, q;
	cin >> n >> q;
	vector<ll> a(n);
	for(auto &x: a)
		cin >> x;
	init(n, a);

	map<ii, int> index;
	int t, u, v, x;
	for(int i = 0; i < q; i++) {
		
		cin >> t;
		if(t == 0) {
			cin >> u >> v;
			if(u > v) swap(u, v);
			index[{u, v}] = i;
		} else if(t == 1) {
			cin >> u >> v;
			if(u > v) swap(u, v);
			Query query = {1, u, v};
			update(1, 0, q-1, index[{u, v}], i-1, query);
			index[{u, v}] = -1;
		} else if(t == 2) {
			cin >> v >> x;
			Query query = {2, -1, v, x};
			update(1, 0, q-1, i, q-1, query);
		} else {
			cin >> v;
			Query query = {3, -1, v};
			update(1, 0, q-1, i, i, query);
		}
	}	

	for(auto [edge, i]: index) {
		if(i != -1){
			Query query = {1, edge.fst, edge.snd};
			update(1, 0, q-1, i, q-1, query);
		}
	}

	vector<ll> ans(q, -1);
	dfs(1, 0, q-1, ans);
	for(auto a : ans)
		if(a != -1)
			cout << a << endl;

	return 0;
}