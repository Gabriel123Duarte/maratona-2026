/*input 
5 6
1 2 3
2 3 5
2 4 2
3 4 8
5 1 7
5 4 4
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
int p[maxn], sz[maxn];
int find(int i){
	return p[i] == i ? i : p[i] = find(p[i]);
}

void merge(int a, int b){
	a = find(a);
	b = find(b);
	if(a == b) return;

	if(sz[a] > sz[b])
		swap(a, b);

	sz[b] += sz[a];
	p[a] = b;	
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n, m;
	cin >> n >> m;
	for(int i = 1; i <= n; i++){
		p[i] = i;
		sz[i] = 1;
	}

	int u, v, w;
	vector<pair<int, ii>> edges;
	while(m--){
		cin >> u >> v >> w;
		edges.pb({w, {u, v}});
	}

	sort(all(edges));
	ll ans = 0;
	for(auto e : edges) {
		int u = e.snd.fst, v = e.snd.snd, w = e.fst;
		if(find(u) != find(v)) {
			ans += w;
			merge(u, v);
		}
	}
	if(sz[find(1)] != n) {
		cout << "IMPOSSIBLE\n";
	} else {
		cout << ans << endl;	
	}
	
	return 0;
}