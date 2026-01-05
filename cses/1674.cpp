/*input 
5
1 1 2 3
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
int ans[maxn];

void dfs(int u, int p){
	for(auto v : tree[u]) {
		if(v == p) continue;
		dfs(v, u);
		ans[u] += 1+ans[v];
	}
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n;
	cin >> n;
	for(int i = 1; i < n; i++){
		int x;
		cin >> x;
		x--;
		tree[i].pb(x);
		tree[x].pb(i);
	}
	dfs(0, -1);
	for(int i = 0; i < n; i++)
		cout << ans[i] << " ";
	cout << endl;
	return 0;
}