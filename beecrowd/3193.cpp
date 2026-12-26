/*input
5 5
10 10 20 12 13
0 1 9
0 2 8
1 2 1
1 3 11
2 3 7
2
10 0 3
20 1 4
*/

/*output
170
impossible
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;
typedef pair<int, ii> iii;

const int inf = 1<<30;
int p[1010];
int n, m;
vector<ii> g[1010];

int dijkstra(int s, int t, int c){

  int dist[n][c+1];
  for(int i = 0; i < n; i++)
    for(int j = 0; j <= c; j++)
      dist[i][j] = inf;

  dist[s][0] = 0;

  priority_queue<iii, vector<iii>, greater<iii> > pq;
  pq.push({0, {s, 0}});

  while(!pq.empty()){
    int cost = pq.top().fst, u = pq.top().snd.fst, f = pq.top().snd.snd;
    pq.pop();
    if(cost > dist[u][f]) continue;
    if(u == t) return cost;
    if(f < c && dist[u][f+1] > cost + p[u]) {
      dist[u][f+1] = cost + p[u];
      pq.push({dist[u][f+1], {u, f+1}});
    } 

    for(auto [v, d] : g[u]) {
      if(f >= d && dist[v][f-d] > cost) {
        dist[v][f-d] = cost;
        pq.push({cost, {v, f-d}});
      }
    }

  }
  
  return inf;
}

int main(){
  cin >> n >> m;
  for(int i = 0; i < n; i++)
    cin >> p[i];

  while(m--){
    int u, v, w;
    cin >> u >> v >> w;
    g[u].pb({v, w});
    g[v].pb({u, w});
  }
  int q;
  cin >> q;
  while(q--){
    int u, v, c;
    cin >> c >> u >> v;
    int ans = dijkstra(u, v, c);
    if(ans >= inf) cout << "impossible\n";
    else cout << ans << endl;
  }
  return 0;
}