/*input 
5 3
1 2
3 1
4 5

*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

const int maxn = 1e5+10;
vector<int> g[maxn];
int deg[maxn];

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n, m;
	cin >> n >> m;
	int u, v;
	while(m--){
		cin >> u >> v;
		g[u].pb(v);
		deg[v]++;
	}

	queue<int> q;
	vector<int> ans;
	for(int i = 1; i <= n; i++)
		if(!deg[i])
			q.push(i);
		

	while(!q.empty()) {
		int u = q.front(); q.pop();
		ans.pb(u);
		
		for(auto v : g[u]) {
			deg[v]--;
			if(!deg[v])
				q.push(v);
		}
	}


	
	if(ans.size() != n) {
		cout << "IMPOSSIBLE\n";
		return 0;
	}

	for(auto a : ans)
		cout << a << " ";
	cout << endl;
	return 0;
}