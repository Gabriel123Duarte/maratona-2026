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
#define inf (1<<30)
int n;	
vector<int> tree[maxn];

vector<int> bfs(int u) {
	vector<int> dist(n, inf);
	dist[u] = 0;
	queue<int> q;
	q.push(u);
	while(!q.empty()) {
		int u = q.front(); q.pop();

		for(auto v: tree[u]) {
			if(dist[v] == inf) {
				dist[v] = dist[u]+1;
				q.push(v);
			}
		}

	}

	return dist;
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
	vector<int> d1 = bfs(0);
	int mx = -1;
	for(int i = 0; i < n; i++) {
		if(d1[i] > mx){
			mx = d1[i];
			u = i;
		}
	}

	vector<int> d2 = bfs(u);
	mx = -1;
	for(int i = 0; i < n; i++) {
		if(d2[i] > mx){
			mx = d2[i];
			v = i;
		}
	}	

	vector<int> d3 = bfs(v);	

	for(int i = 0; i < n; i++){
		cout << max(d2[i], d3[i]) << " ";
	}
	cout << endl;

	return 0;
}