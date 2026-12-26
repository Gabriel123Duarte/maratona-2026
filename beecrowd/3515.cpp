/*input
3 3
1 2 5
2 3 5
3 1 -11
*/

/*output
PARADOXO
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

struct Edge {
  int a, b, cost;
};
const int INF = 1000000000;

int main(){
  int n, m;
  cin >> n >> m;
  vector<int> d(n, 0);
  vector<Edge> edges;
  while(m--){
    int u, v, w;
    cin >> u >> v >> w;
    edges.pb({u, v, w});
  }

  bool paradoxo = false;

  for(int i = 1; i <= n; i++) {
    bool changed = false;

    for (auto [u, v, w] : edges) {
      if(d[v] > d[u] + w) {
        d[v] = d[u] + w;
        changed = true;
      }
    }
    if(!changed) {
      break;
    }
    if(i == n) 
      paradoxo = true;
  }
  if(paradoxo) cout << "PARADOXO\n";
  else cout << "CONSISTENTE\n";
  return 0;
}