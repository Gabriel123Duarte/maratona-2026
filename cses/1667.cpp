/*input 
5 5
1 2
1 3
1 4
2 3
5 4

*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

const ll maxn = 1e5 + 10;
vector<int> g[maxn];
int dist[maxn], path[maxn];

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n, m;
	cin >> n >> m;
	int u, v;
	while(m--){
		cin >> u >> v;
		g[u].pb(v);
		g[v].pb(u);
	}	

	memset(dist, -1, sizeof dist);
	dist[1] = 0;
	queue<int> q;
	q.push(1);
	while(!q.empty()){
		int u = q.front(); q.pop();

		for(auto v : g[u]){
			if(dist[v] == -1){
				dist[v] = 1+dist[u];
				path[v] = u;
				q.push({v});
			}
		}
	}

	if(dist[n] == -1) {
		cout << "IMPOSSIBLE\n";
		return 0;
	}
	cout << dist[n]+1 << endl;

	vector<int> ans;
	ans.pb(n);
	while(n != 1){
		ans.pb(path[n]);
		n = path[n];
	}
	reverse(all(ans));
	
	for(auto a : ans)
		cout << a << " ";
	cout << endl;
	return 0;
}