#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

vector<int> g[50100];
int vis[50100];

void dfs(int u) {
  vis[u] = 1;
  for(auto v : g[u]) {
    if(!vis[v]) {
      dfs(v);
    }
  }
}

int main(){
	int n, m;
  cin >> n >> m;
  while(m--) {
    int u, v;
    cin >> u >> v;
    u--, v--;
    g[u].pb(v);
    g[v].pb(u);
  }
  int ans = 0;
  for(int i = 0; i < n; i++) {
    if(!vis[i]) {
      dfs(i);
      ans++;
    }
  }
  cout << ans << endl;
	return 0;
}