/*input 
5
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
int n;
vector<int> tree[maxn];
int sz[maxn];

void dfs(int u, int p){
	for(auto v : tree[u]) {
		if(v == p) continue;
		dfs(v, u);
		sz[u] += 1+sz[v];
	}
}

int centroid(int u, int p){
	for(auto v : tree[u]) {
		if(v == p) continue;
		if(sz[v] >= n/2) {
			return centroid(v, u);
		}
	}
	return u;
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	cin >> n;
	for(int i = 1; i < n; i++){
		int u, v;
		cin >> u >> v;
		tree[u].pb(v);
		tree[v].pb(u);
	}
	dfs(1, 0);
	// for(int i = 1; i <= n; i++)
	// 	cout << sz[i] << endl;
	cout << centroid(1, 0) << endl;
	return 0;
}