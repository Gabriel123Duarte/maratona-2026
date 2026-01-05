/*input 
6
1 1 1 2 2 1
1 2
2 3
4 6
2 4
1 5
12
1 2 3 1 2 2 1 3 2 3 1 2
1 2
2 3
2 4
4 5
4 6
1 7
7 8
7 9
9 10
6 11
6 12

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

vector<int> tree[maxn];
int val[maxn], parent[maxn];
ll ansEdge[maxn];
int total[maxn];
map<int, ll> cnt[maxn];


void dfs(int u, int p){
	parent[u] = p;
	cnt[u][val[u]] = 1;
	
	for(auto &v: tree[u]) {
		if(v == p) continue;

		dfs(v, u);

		ll ans = 0;
		for(auto &k : cnt[v]) {
			int num = k.fst;
			ll a = k.snd;
			ll b = total[num]-a;
			ans += a*b;
		}
		ansEdge[v] = ans;

   		if(cnt[v].size() > cnt[u].size())
            swap(cnt[u], cnt[v]);

		for(auto &k : cnt[v]) {
			cnt[u][k.fst] += k.snd;
		}		
	}
}


int main(){
  	cin.tie(nullptr);
  	ios::sync_with_stdio(false);
 

	int n;
	cin >> n;
	for(int i = 0; i < n; i++){
		cin >> val[i];
		total[val[i]]++;
	}

	vector<ii> edges;
	for(int i = 0; i < n-1; i++){
		int a, b;
		cin >> a >> b;
		a--, b--;
		tree[a].pb(b);
		tree[b].pb(a);
		edges.pb({a,b});
	}

	dfs(0, 0);
	for(auto &e : edges) {
		int a = e.fst, b = e.snd;
		if(parent[a] == b)
			cout << ansEdge[a] << ' ';
		else
			cout << ansEdge[b] << ' ';
	}
	cout << endl;
	return 0;
}