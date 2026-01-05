/*input 
5
1 2
1 3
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
vector<int> tree[maxn];
int n;

ii bfs(int u){
	vector<int> dist(n, 1<<30);
	dist[u] = 0;
	queue<int> q;	
	q.push(u);
	int maxi = 0, node = u;
	while(!q.empty()){
		int u = q.front(); q.pop();
		for(auto v : tree[u]){
			if(dist[v] == 1<<30){
				dist[v] = dist[u]+1;
				q.push(v);
				if(dist[v] > maxi){
					maxi = dist[v];
					node = v;
				}
			}
		}
	}
	return {maxi, node};
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	cin >> n;
	int u, v;
	for(int i = 1; i < n; i++){
		cin >> u >> v;
		u--, v--;
		tree[u].pb(v);
		tree[v].pb(u);
	}
	auto ans = bfs(0);
	ans = bfs(ans.snd);
	cout << ans.fst << endl;
	return 0;
}