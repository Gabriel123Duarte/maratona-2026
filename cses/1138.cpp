/*input 
5 3
4 2 5 2 1
1 2
1 3
3 4
3 5
2 4
1 3 2
2 4
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;
#define maxn 400010
vector<int> tree[maxn];
int val[maxn], in[maxn], out[maxn], cnt;
ll bit[maxn];

void dfs(int u, int p){
	in[u] = cnt++;	
	for(auto v : tree[u]) {
		if(v == p)
			continue;
		dfs(v, u);
	}
	out[u] = cnt++;
}

void update(int i, ll val){
	for(; i < cnt; i += i&-i)
		bit[i] += val;
}

ll get(int i){
	ll ans = 0;
	for(; i; i-=i&-i)
		ans += bit[i];
	return ans;
}

ll get(int i, int j){
	return get(j)-get(i-1);
}


int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n, m;
	cin >> n >> m;
	for(int i = 0; i < n; i++)
		cin >> val[i];

	int u, v;
	for(int i = 1; i < n; i++){
		cin >> u >> v;
		u--, v--;
		tree[u].pb(v);
		tree[v].pb(u);
	}

	cnt = 1;
	dfs(0, 0);

	for(int i = 0; i < n; i++) {
		update(in[i], val[i]);
		update(out[i], -val[i]);
	}


	int type;
	while(m--){
		cin >> type;
		if (type == 1) {
			cin >> u >> v;
			u--;
			ll x = get(in[u], in[u]);
			v -= x;
			update(in[u], v);
			update(out[u], -v);
		} else{
			cin >> u;
			u--;
			cout << get(in[0], out[u]-1) << endl;
		}
	}


	return 0;
}