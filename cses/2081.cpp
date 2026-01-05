/*input 
5 2 3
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
int n, k1, k2;
vector<int> tree[maxn];
int sz[maxn], removed[maxn];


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

void dfs2(int u, int p, int d, vector<int> &cur){
	if(d > k2) return;
	cur.pb(d);	
	for(auto v : tree[u]) {
		if(v == p || removed[v]) continue;
		dfs2(v, u, d+1, cur);
	}
	
}

ll count(vector<int>& A, vector<int>& B) {
	ll res = 0;

	int l1 = A.size() - 1, l2 = A.size() - 1;
	for(int b : B) {
		while(l1 >= 0 && A[l1] + b > k2) l1--;
		while(l2 >= 0 && A[l2] + b >= k1) l2--;
		res += max(0, l1 - l2);
	}
	return res;
}

ll decomposition(int u){
	int tam = dfs(u, -1, 0);
	int c = centroid(u, tam, -1);
	ll ans = 0;
	
	vector<int> allDists;
	allDists.pb(0);
	removed[c] = 1;	
	
	for(auto v : tree[c])
		if(!removed[v]){
			vector<int> cur;
			dfs2(v, c, 1, cur);			
			sort(all(cur));		
			ans += count(allDists, cur);
			allDists.insert(allDists.end(), all(cur));
			inplace_merge(allDists.begin(),
              allDists.end() - cur.size(),
              allDists.end());
		}

	for(auto v : tree[c]) {
		if(removed[v]) continue;
		ans += decomposition(v);
	}

	return ans;
	
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	cin >> n >> k1 >> k2;
	for(int i = 1; i < n; i++){
		int u, v;
		cin >> u >> v;
		tree[u].pb(v);
		tree[v].pb(u);
	}
	cout << decomposition(1) << endl;
	return 0;
}