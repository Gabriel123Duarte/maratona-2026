/*input

*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

vector<ii> g[5050];
int smallEdge, qtd;
int vis[5050];

ll dfs(int u) {
  vis[u] = 1;
  ll ans = 0;
  qtd++;
  for(auto v : g[u]) {
    if(!vis[v.fst]) {
      ans += v.snd + dfs(v.fst);
    } else {
      ans += v.snd;
    }
    smallEdge = min(smallEdge, v.snd);
  }
  return ans;
}


int main(){
  int n, m;
  cin >> n >> m;
  int u,v, w;
  while(m--) {
    cin >> u >> v >> w;
    u--, v--;
    g[u].pb({v, w});
    g[v].pb({u, w});
  }

  ll ans = 0;
  memset(vis, 0, sizeof vis);
  ll numcc = 0, removedEdge;
  for(int i = 0; i < n; i++) {
    if(!vis[i]) {  
      qtd = 0;
      smallEdge = 1<<30;

      ll total = dfs(i)/2;
      //printf("%d %d %d\n", qtd, smallEdge, total);
      if(qtd > 2) {
        total -= smallEdge;
        removedEdge = smallEdge;
      }
        
      ans += total;
      numcc++;
    }
  }

  if(numcc == 1)
    ans += removedEdge;
  cout << ans << endl;
  return 0;
}