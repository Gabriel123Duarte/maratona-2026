/*input 
5 2
1 2
2 3
3 4
3 5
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
int n, k;
vector<int> tree[maxn];
int sz[maxn], removed[maxn], dists[maxn], maxDist;

int dfs(int u, int p, int d){
	sz[u] = 1;
	for(auto v : tree[u]) {
		if(v == p || removed[v]) continue;
		sz[u] += dfs(v, u, d+1);
	}
	return sz[u];
}

int centroid(int u, int newSz, int p){
	for(auto v : tree[u]) {
		if(v == p || removed[v]) continue;
		if(sz[v] > newSz/2) {
			return centroid(v, newSz, u);
		}
	}
	return u;
}

ll dfs2(int u, int p, int d, bool stage){
	if(d > k) return 0;
	ll ans = 0;	
	maxDist = max(maxDist, d);
	if(!stage) dists[d]++;
	else ans += dists[k-d];
	for(auto v : tree[u]) {
		if(v == p || removed[v]) continue;
		ans += dfs2(v, u, d+1, stage);
	}
	return ans;
	
}

ll decomposition(int u){
	int c = centroid(u, dfs(u, -1, 0), -1);
	ll ans = 0;
	dists[0] = 1;
	removed[c] = 1;	
	maxDist = 0;
	for(auto v : tree[c])
		if(!removed[v]){
			ans += dfs2(v, c, 1, 1);		
			dfs2(v, c, 1, 0);		
		}

	fill(dists, dists+maxDist+1, 0);
	for(auto v : tree[c]) {
		if(removed[v]) continue;
		ans += decomposition(v);
	}

	return ans;
	
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	cin >> n >> k;
	for(int i = 1; i < n; i++){
		int u, v;
		cin >> u >> v;
		tree[u].pb(v);
		tree[v].pb(u);
	}
	cout << decomposition(1) << endl;
	return 0;
}