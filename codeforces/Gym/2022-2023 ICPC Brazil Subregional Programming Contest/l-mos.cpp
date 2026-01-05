/*input 
12
1 2 3 1 2 2 1 3 2 3 1 2
1 2
2 3
2 4
4 5
4 6
1 7
7 8
7 9
9 10
6 11
6 12

*/

#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
using namespace std;
using namespace __gnu_pbds;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;
#define maxn 100010

template<class K, class V>
using FastMap = gp_hash_table<K, V>;

vector<int> g[maxn];
int val[maxn], parent[maxn];
ll ansEdge[maxn];
FastMap<int, ll> total;

FastMap<int, ll>* dfs(int u, int p){
	parent[u] = p;
	auto *mp = new FastMap<int, ll>();
	(*mp)[val[u]] = 1;

	for(auto v: g[u]) {
		if(v == p) continue;

		auto *child = dfs(v, u);

		ll ans = 0;
		for(auto &k : *child) {
			int num = k.fst;
			ll a = k.snd;
			ll b = total[num]-a;
			ans += a*b;
		}
		ansEdge[v] = ans;


		if(child->size() > mp->size())
			swap(mp, child);


		for(auto &k : *child) {
			(*mp)[k.fst] += k.snd;
		}
		delete child;
	}

	return mp;
}


int main(){
	int n;
	cin >> n;
	for(int i = 0; i < n; i++){
		cin >> val[i];
		total[val[i]]++;
	}

	vector<ii> edges;
	for(int i = 0; i < n-1; i++){
		int a, b;
		cin >> a >> b;
		a--, b--;
		g[a].pb(b);
		g[b].pb(a);
		edges.pb({a,b});
	}

	dfs(0, 0);
	for(auto e : edges) {
		int a = e.fst, b = e.snd;
		if(parent[a] == b)
			cout << ansEdge[a] << ' ';
		else
			cout << ansEdge[b] << ' ';
	}
	cout << endl;
	return 0;
}