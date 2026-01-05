/*input
6 10
PortoAlegre
Gramado
Canela
NovoHamburgo
Pelotas
RioGrande
Canela Gramado
Canela NovoHamburgo
Gramado NovoHamburgo
NovoHamburgo PortoAlegre
PortoAlegre NovoHamburgo
RioGrande Pelotas
Pelotas PortoAlegre
PortoAlegre Pelotas
Pelotas RioGrande
NovoHamburgo Canela

3 5
Sacramento
SanFrancisco
SantaClara
SanFrancisco Sacramento
Sacramento SantaClara
SantaClara SanFrancisco
SanFrancisco Sacramento
Sacramento SanFrancisco

3 4
Recife
Olinda
Paulista
Olinda Recife
Paulista Recife
Olinda Paulista
Paulista Olinda
0 0
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

#define maxn 110
vector<int> g[maxn];
int vis[maxn], in[maxn], low[maxn];
int cnt;
vector<ii> bridges;

void dfs(int u) {
  vis[u] = 1;
  in[u] = low[u] = cnt++;

  for(auto v : g[u]) {
    if(!vis[v]) {
      dfs(v);
      low[u] = min(low[u], low[v]);
      if(low[v] > in[u]) {
        bridges.pb({u, v});
      }
    }
  }

}

int main(){
  int n, m;
  while(cin >> n >> m, n+m){
    for(int i = 0; i < n; i++){
      g[i].clear();
      vis[i] = 0;
    }  

    map<string, int> mp;
    map<int, string> invertedMp;
    string a, b;
    for(int i = 0; i < n; i++) {
      cin >> a;
      mp[a] = i;
      invertedMp[i] = a;
    } 

    map<string, int> segments;

    for(int i = 0; i < m; i++) {
      cin >> a >> b;
      g[mp[a]].pb(mp[b]);
      g[mp[b]].pb(mp[a]);
      segments[a + " " + b] = i;
    }
    
    bridges.clear();
    cnt = 0;
    for(int i = 0; i < n; i++) {
      if(!vis[i]) {
        dfs(i);
      }
    } 

    for(auto bridge : bridges) {
      printf("%s %s\n", invertedMp[bridge.first].c_str(), invertedMp[bridge.second].c_str());
    }
    if(!bridges.size()) {
      printf("Nenhum\n");
    }
    printf("\n");
  }
  return 0;
}