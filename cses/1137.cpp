/*input 
5 3
4 2 5 2 1
1 2
1 3
3 4
3 5
2 3
1 5 3
2 3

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
vector<ll> arr, v;
int in[maxn], out[maxn];

ll bit[maxn];
int n, m, cnt;

void update(int i, ll v){
	for(; i <= n; i += i&-i)
		bit[i] += v;
}

ll get(int i){
	ll ans = 0;
	for(; i; i -= i&-i)
		ans += bit[i];
	return ans;
}

ll get(int i, int j){
	return get(j) - (i == 0? 0 : get(i-1));
}


void dfs(int u, int p){
	in[u] = cnt++;
	arr.pb(v[u]);

	for(auto v: tree[u]){
		if(v == p) continue;
		dfs(v, u);
	}

	out[u] = cnt-1;
}	

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	cin >> n >> m;
	v.assign(n, 0);
	for(int i = 1; i <= n; i++)
		cin >> v[i];

	for(int i = 1; i < n; i++){
		int u, v;
		cin >> u >> v;
		tree[u].pb(v);
		tree[v].pb(u);
	}

	cnt = 1;
	dfs(1, 1);
	for(int i = 1; i <= n; i++) 
		update(i, arr[i-1]);

	int type, x, y;
	while(m--){
		cin >> type >> x;
		if (type == 1) {
			cin >> y;
			ll aux = get(in[x], in[x]);
			update(in[x], y-aux);
			// cout << "Atualizando " << in[x] << " = " << aux+y << endl;
		} else {
			cout << get(in[x], out[x]) << endl;
		}
	}
	return 0;
}