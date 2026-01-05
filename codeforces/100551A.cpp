/*input 
5 0
?
+ 1 2
+ 2 3
+ 3 4
+ 4 5
+ 5 1
?
- 2 3
?
- 4 5
?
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

ll p[maxn], sz[maxn];
ll cc;
vector<pair<ll &, ll>> history;

void init(int n) {
	cc = n;
	for(int i = 0; i < n; i++){
		p[i] = i;
		sz[i] = 1;
	}
}

int find(int i){
	return p[i] == i ? i : find(p[i]);
}


void merge(int a, int b){
	a = find(a);
	b = find(b);

	if(a == b) return;
	if(sz[a] < sz[b]) 
		swap(a, b);

	history.pb({p[b], p[b]});
	history.pb({sz[a], sz[a]});
	history.pb({cc, cc});

	p[b] = a;
	sz[a] += sz[b];
	cc -= 1;
}


int snapshot() { return history.size(); }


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
	}
	if (l == r){
		for(auto &q : tree[idx]) {
			if(q.t == 2){
				ans[l] = cc;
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
	// freopen("connect.in", "r", stdin);
	// freopen("connect.out", "w", stdout);
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n, q;
	cin >> n >> q;
	init(n);

	char c;
	if(q == 0) {
		return 0;
	}
	map<ii, int> index;
	int t, u, v, x;
	for(int i = 0; i < q; i++) {
		
		cin >> c;
		if(c == '+') {
			cin >> u >> v;
			u--, v--;
			if(u > v) swap(u, v);
			index[{u, v}] = i;
		} else if(c == '-') {
			cin >> u >> v;
			u--, v--;
			if(u > v) swap(u, v);
			Query query = {1, u, v};
			update(1, 0, q-1, index[{u, v}], i-1, query);
			index[{u, v}] = -1;
		} else if(c == '?') {
			Query query = {2};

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