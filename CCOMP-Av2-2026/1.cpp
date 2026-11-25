/*input
5 6 1 5
1 2 4
1 3 2
3 2 1
2 4 2
3 4 7
4 5 3
*/

/*output
 8 
*/


#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;
typedef pair<ll, int> li;

#define maxn 100100
#define inf (1LL<<60)
int n, m, s, t;
vector<ii> g[maxn];

ll dij() {
  vector<ll> dist(maxn, inf);
  dist[s] = 0;

  priority_queue<li, vector<li>, greater<li> > q;
  q.push({0, s});

  while(!q.empty()) {
    int u = q.top().snd;
    ll d = q.top().fst;
    q.pop();
    if(d > dist[u]) continue;
    for(auto v : g[u]) {
      if(dist[v.fst] > dist[u] + v.snd) {
        dist[v.fst] =  dist[u] + v.snd;
        q.push({dist[v.fst], v.fst});
      }
    }
  }
  return dist[t] != inf ? dist[t] : -1;
}

int main(){
  cin >> n >> m >> s >> t;
  while(m--){
    int u, v, w;
    cin >> u >> v >> w;
    g[u].pb({v, w});
  }
  cout << dij() << endl;
  return 0;
}