/*input 

4 5

1 2 1

2 3 0

2 4 1

3 1 1

3 4 1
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
int n, m, colorFixed[maxn], colors[maxn];
vector<pair<int, ii> > edges;


int main(){
	cin >> n >> m;

	memset(colors, -1, sizeof colors);
	memset(colorFixed, -1, sizeof colorFixed);

	while(m--){
		int a, b, c;
		cin >> a >> b >> c;
		a--, b--;
		edges.pb({a, {b, c}});
		if (c == 0) {
			if(colorFixed[a] == 1 || colorFixed[b] == 1) {
				cout << "impossible\n";
				return 0;
			}
			colorFixed[a] = colorFixed[b] = 0;
		} else if(c == 2) {
			if(colorFixed[a] == 0 || colorFixed[b] == 0) {
				cout << "impossible\n";
				return 0;
			}
			colorFixed[a] = colorFixed[b] = 1;
		}
	}


	vector<vector<int> > g(n);
	for(auto &e: edges) {
		int a = e.fst, b = e.snd.fst, c = e.snd.snd;
		if (c == 1) {
			g[a].pb(b);
			g[b].pb(a);
		}
	}

	int ans = 0;

	for(int i = 0; i < n; i++) {
		if(colors[i] != -1) continue;

		vector<int> comp;
		queue<int> q;
		colors[i] = 0;
		q.push(i);
		comp.pb(i);

		while(!q.empty()) {
			int u = q.front(); q.pop();
			for(int v: g[u]) {
				if(colors[v] == -1) {
					colors[v] = colors[u]^1;
					q.push(v);
					comp.pb(v);
				} else if(colors[v] == colors[u]) {
					cout << "impossible\n";
					return 0;
				}
			}
		}

		int best = 1<<30;
		for(int flip = 0; flip < 2; flip++) {
			bool ok = true;
			int cost = 0;
			for(int u: comp) {
				int val = colors[u] ^ flip;
				if(colorFixed[u] != -1 && colorFixed[u] != val) {
					ok = false;
					break;
				}
				cost += val;
			}
			if(ok)
				best = min(best, cost);
		}

		if(best == 1<<30) {
			cout << "impossible\n";
			return 0;
		}

		ans += best;

	}


	for(int i = 0; i < n; i++) {
		if(g[i].empty() &&  colorFixed[i] == -1) {
			colorFixed[i] = 0;
		}
		if(!g[i].empty()) continue;
		if(colorFixed[i]==1) ans++;
	}

	cout << ans << endl;
	return 0;
}