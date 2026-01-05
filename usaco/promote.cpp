/*input 
5
804289384
846930887
681692778
714636916
957747794
1
1
2
3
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

struct bit {
	int n;
	vector<int> v;
	bit(){}
	bit(int n) : n(n+1) {
		v.resize(n+1, 0);
	}

	void add(int i, int val) {
		
		for(; i <= n; i += i&-i)
			v[i] += val;
	}
	int get(int i) {
		int ans = 0;
		for(; i; i -= i&-i)
			ans += v[i];
		return ans;
	}
	int get(int i, int j){
		return get(j) - get(i-1);
	}
};

int n, val[maxn];
vector<int> tree[maxn];
bit fen;
int ans[maxn], id;



void dfs(int u, int p) {
	int before = fen.get(val[u], id-1);
	
	for(auto v: tree[u]) {
		if(v == p) continue;
		dfs(v, u);		
	}

	int after = fen.get(val[u], id-1);
	ans[u] = after-before;
	fen.add(val[u], 1);
}

int main(){
	freopen("promote.in", "r", stdin);
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	cin >> n;
	map<int, int> mp;
	for(int i = 0; i < n; i++){
		cin >> val[i];
		mp[val[i]] = 1;
	}

	id = 1;
	for(auto &x : mp)
		x.snd = id++;

	for(int i = 0; i < n; i++)
		val[i] = mp[val[i]];


	for(int i = 1; i < n; i++){
		int x;
		cin >> x;
		x--;
		tree[x].pb(i);
		tree[i].pb(x);
	}

	fen = bit(id);
	dfs(0, 0);
	freopen("promote.out", "w", stdout);
	for(int i = 0; i < n; i++)
		cout << ans[i] << endl;
	return 0;
}