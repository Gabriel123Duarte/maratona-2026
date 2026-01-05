/*input 
6 4
1 2
1 3
4 6
5 6
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;
#define maxn 10010
vector<int> g[maxn];
int vis[maxn], dfs_low[maxn], dfs_num[maxn], timeCounter, scc;
int comp[maxn];
stack<int> st;

void dfs(int u) {
	dfs_low[u] = dfs_num[u] = timeCounter;
	timeCounter++;
	st.push(u);
	vis[u] = 1;
	for(auto v : g[u]) {
		if(!dfs_num[v]) 
			dfs(v);
		if(vis[v])
			dfs_low[u] = min(dfs_low[u], dfs_low[v]);
	}
	if(dfs_low[u] == dfs_num[u]) {
		while(1) {
			int v = st.top(); st.pop();
			comp[v] = scc;
			vis[v] = 0;
			if(u == v) break;
		}
		scc++;
	}
}
int main(){
	int n, m;
	cin >> n >> m;
	while(m--){
		int u, v;
		cin >> u >> v;
		g[u-1].pb(v-1);
	}
	timeCounter = 1;
	for(int i = 0; i < n; i++) 
		if(!dfs_num[i])
			dfs(i);

	if(scc == 1){
		cout << "0\n";
		return 0;
	}

	vector<int> in(scc, 0), out(scc, 0);

	for(int i = 0; i < n; i++) {
		for(auto v : g[i]) {
			if(comp[v] != comp[i]) {
				in[comp[v]]++;
				out[comp[i]]++;
			}
		}
	}
	int noIn = 0, noOut = 0;
	for(int i = 0; i < scc; i++){
		if(!in[i]) noIn++;
		if(!out[i]) noOut++;
	}
	cout << max(noIn, noOut) << endl;
	return 0;	
	
}