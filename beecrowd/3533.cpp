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

#define maxn 100010

vector<int> g[maxn];
int vis[maxn];

void bfs(int u){
  vis[u] = 1;
  queue<int> q;
  q.push(u);
  while(!q.empty()) {
    int v = q.front(); q.pop();

    for(auto u: g[v]) {
      if(!vis[u]){
        vis[u] = 1;
        q.push(u);
      }
    }
  }
}

int main(){
  int n, m, k;
  cin >> n >> m >> k;
  
  int u, v;
  while(m--){
    cin >> u >> v;
    g[u].pb(v);
    g[v].pb(u);
  }

  memset(vis, 0, sizeof vis);
  while(k--){
    cin >> u;
    bfs(u);
  }

  for(int i = 0; i < 3; i++){
    cin >> u;
    puts(vis[u] ? "PEGO" : "SEGURO");
  }

  return 0;
}