/*input 
3 5
+ 1 + 2
- 1 + 3
+ 4 - 2
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

const int maxn = 2e5+10;
vector<int> g[maxn];
int cnt, in[maxn], low[maxn], vis[maxn], cc[maxn], numCC;
vector<int> st;

void dfs(int u){
	low[u] = in[u] = cnt++;
	st.pb(u);
	vis[u] = 1;
	for(auto v : g[u]) {
		if(in[v] == -1){
			dfs(v);
			low[u] = min(low[v], low[u]);
		} else if(vis[v]) {
			low[u] = min(low[u], in[v]);
		}
	}

	if(low[u] == in[u]) {
		cc[u] = numCC;
		while(1){
			int v = st.back();
			st.pop_back();
			vis[v] = 0;
			cc[v] = numCC;
			if(u == v)
				break;
		}
		numCC++;
	}
}

void addEdge(int a, bool na, int b, bool nb) {
	
	a = 2*a ^ na;
	b = 2*b ^ nb;
	int inva = a^1;
	int invb = b^1;

	g[inva].pb(b);
	g[invb].pb(a);
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n, m;
	cin >> n >> m;
	char c, c2;
	int u, v;
	for(int i = 0; i < n; i++){
		cin >> c >> u >> c2 >> v;
		u--, v--;
		addEdge(u, c=='+', v, c2=='+');
	}

	memset(in, -1, sizeof in);
	memset(low, -1, sizeof low);
	for(int i = 0; i < 2*m; i++)
		if(in[i] == -1) 
			dfs(i);
	
	vector<int> ans(m);
	for(int i = 0; i < m; i++){
		if(cc[2*i] == cc[2*i+1]){
			cout << "IMPOSSIBLE\n";
			return 0;
		}
		ans[i] = cc[2*i] > cc[2*i+1];
	}
	for(auto a : ans)
		cout << (a ? '+' : '-') << " ";
	cout << endl;
	return 0;
}