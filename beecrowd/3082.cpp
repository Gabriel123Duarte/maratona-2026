/*input 
10 2
1 2
1 3
2 5
2 7
4 1
4 6
7 8
8 9
10 5
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

#define maxn 100010
int n, k;
vector<int> g[maxn];
int ans[maxn], subsz[maxn], removed[maxn];


void dfs(int u, int p){
	subsz[u] = 1;
	for(int v: g[u]) {
		if(v == p || removed[v]) continue;
		dfs(v, u);
		subsz[u] += subsz[v];
	}
}

int findCentroid(int u, int p, int sz) {
	for(int v: g[u]) {
		if(v == p || removed[v]) continue;
		if(subsz[v] > sz/2) return findCentroid(v, u, sz);
	}
	return u;
}

void getDistances(int u, int p, int d, vector<ii> &out) {
	if(d > k) return;
	out.pb({u, d});
	for(int v: g[u]){
		if(v == p || removed[v]) continue;
		getDistances(v, u, d+1, out);
	}
}

void centroid(int entry) {
	dfs(entry, -1);
	int c = findCentroid(entry, -1, subsz[entry]);

	vector<vector<ii>> parts;
	vector<int> allDists;
	allDists.pb(0);

	
	for(int v: g[c]) {
		if(removed[v]) continue;
		vector<ii> part;
		getDistances(v, c, 1, part);
		
		if (part.size()) {
			for(auto &pr: part) 
				allDists.pb(pr.second);
			parts.pb(part);
		}
	}

	sort(all(allDists));
	vector<vector<int>> partDists(parts.size());
	for(int i = 0; i < parts.size(); i++){
		for(auto &pr: parts[i]) 
			partDists[i].pb(pr.snd);
		sort(all(partDists[i]));
	}

	int totCent = upper_bound(all(allDists), k) - allDists.begin();
	ans[c] += max(0, totCent - 1);


	for(int i = 0; i < parts.size(); i++) {
		auto &part = parts[i];
		auto &pd = partDists[i];

		for(auto &pr: part) {
			int node = pr.fst;
			int d = pr.snd;

			if(d > k) continue;
			int limit = k-d;
			int total = upper_bound(all(allDists), limit) - allDists.begin();
			int same = upper_bound(all(pd), limit) - pd.begin();
			
			ans[node] += total-same;
		}
	}

	removed[c] = 1;
	for(auto &part: parts)
		centroid(part[0].fst);
	
}


int main(){
	cin >> n >> k;
	for(int i = 0; i < n-1; i++){
		int a, b;
		cin >> a >> b;
		a--,b--;
		g[a].pb(b);
		g[b].pb(a);
	}

	centroid(0);

	for(int i = 0; i < n; i++)
		cout << ans[i]+1 << endl;
	return 0;
}