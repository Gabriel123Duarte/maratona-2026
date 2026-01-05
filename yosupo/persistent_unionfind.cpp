/*input 
5 12
0 -1 0 1
0 0 0 2
1 -1 0 1
1 0 0 1
1 1 0 1
0 1 3 4
0 1 2 3
1 5 1 4
0 5 2 3
1 8 1 4
0 6 3 4
1 10 1 4
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

#define maxn 300010

int p[maxn], sz[maxn];

vector<ii> historyP, historySz;

struct Query {
	int t, k, u, v, id;
};

int find(int i) {
	return p[i] == i ? i : find(p[i]);
}

void merge(int a, int b){
	a = find(a);
	b = find(b);

	if(sz[a] < sz[b]) 
		swap(a, b);

	historyP.pb({b, p[b]});
	historySz.pb({a, sz[a]});

	if(a != b){
		p[b] = a;
		sz[a] += sz[b];	
	}
}

void rollback() {
	p[historyP.back().fst] = historyP.back().snd;
	sz[historySz.back().fst] = historySz.back().snd;
	historyP.pop_back();
	historySz.pop_back();
}

vector<Query> queries;
vector<int> queriesGraph[maxn];

void dfs(int q, vector<int> &ans) {
	
	if(queries[q].t == 0){
		merge(queries[q].u, queries[q].v);
	} else {
		ans[q] = find(queries[q].u) == find(queries[q].v);
	}
	for(auto v : queriesGraph[q]){
		dfs(v, ans);
	}

	if(queries[q].t == 0)
		rollback();
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n, m;
	cin >> n >> m;
	int t, k, u, v;
	queries.assign(m+1, {1,0,0,0});
	for(int i = 1; i <= m; i++){
		cin >> queries[i].t >> queries[i].k >> queries[i].u >> queries[i].v;
		queries[i].k++;
		queriesGraph[queries[i].k].pb(i);
		
	}
	vector<int> ans(m+1);
	for(int i = 0; i < n; i++){
		p[i] = i;
		sz[i] = 1;
	}

	dfs(0, ans);

	for(int i = 1; i <= m; i++){
		if(queries[i].t == 1)
			cout << ans[i] << endl;
	}
	return 0;
}