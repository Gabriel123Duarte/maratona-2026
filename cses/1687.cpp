/*input 
5 3
1 1 3 3
4 1
4 2
4 3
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
#define LOG 20
vector<int> tree[maxn];
int parent[maxn][LOG], depth[maxn];
int n, m;

void dfs(int u, int p){
	parent[u][0] = p;
	for(int i = 1; i < LOG; i++)
		parent[u][i] = parent[u][i-1] != -1 ? parent[parent[u][i-1]][i-1] : -1;
	for(auto v : tree[u]) {
		if(v == p) continue;
		depth[v] = 1 + depth[u];
		dfs(v, u);
	}
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	cin >> n >> m;
	for(int i = 1; i < n; i++){
		int x;
		cin >> x;
		x--;
		tree[x].pb(i);
		tree[i].pb(x);
	}

	dfs(0, -1);
	int u, k;
	while(m--){
		cin >>u >> k;
		u--;
		for(int i = 0; i < LOG; i++){
			if(k & (1<<i)) {
				u = parent[u][i];
				if(u == -1)
					break;
			}
		}
		if(u == -1)
			cout << -1 << endl;
		else
			cout << (u+1) << endl;
	}
	return 0;
}