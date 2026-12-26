/*input
5 4 2
escrever_romance 10
viajar_pelo_mundo 8
deixar_emprego -9
mudar_de_paris -6
aprender_frances 3
escrever_romance deixar_emprego
viajar_pelo_mundo deixar_emprego
viajar_pelo_mundo mudar_de_paris
aprender_frances mudar_de_paris
escritor 7 2 escrever_romance deixar_emprego
viajante 10 3 viajar_pelo_mundo mudar_de_paris aprender_frances
*/

/*output
23
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

struct Dinic {
    struct Edge {
        int to, rev;
        ll cap;
    };

    vector<vector<Edge>> g;
    vector<int> level, ptr;

    Dinic(int n) {
        g.resize(n);
        level.resize(n);
        ptr.resize(n);
    }

    void addEdge(int u, int v, ll cap) {
        g[u].pb({v, (int)g[v].size(), cap});
        g[v].pb({u, (int)g[u].size()-1, 0});
    }

    bool bfs(int s, int t) {
        fill(all(level), -1);

        queue<int> q;
        q.push(s);
        level[s] = 0;

        while(!q.empty()) {
            int u = q.front();
            q.pop();

            for(auto &e : g[u]) {
                if(e.cap > 0 && level[e.to] == -1) {
                    level[e.to] = level[u] + 1;
                    q.push(e.to);
                }
            }
        }

        return level[t] != -1;
    }

    ll dfs(int u, int t, ll f) {
        if(u == t || f == 0)
            return f;

        for(int &i = ptr[u]; i < (int)g[u].size(); i++) {
            Edge &e = g[u][i];

            if(e.cap == 0 || level[e.to] != level[u]+1)
                continue;

            ll pushed = dfs(e.to, t, min(f, e.cap));

            if(pushed == 0)
                continue;

            e.cap -= pushed;
            g[e.to][e.rev].cap += pushed;

            return pushed;
        }

        return 0;
    }

    ll maxFlow(int s, int t) {
        ll flow = 0;

        while(bfs(s, t)) {
            fill(all(ptr), 0);

            while(ll pushed = dfs(s, t, LLONG_MAX))
                flow += pushed;
        }

        return flow;
    }
};

int main(){
  int n, m, k;
  cin >> n >> m >> k;

  int S = n + k;
  int T = n + k + 1;

  Dinic dinic(n + k + 2);
  unordered_map<string, int> mp;
  vector<ii> deps;

  ll ans = 0;
  for(int i = 0; i < n; i++){
    string name;
    ll val;
    cin >> name >> val;
    mp[name] = i;

    if(val > 0) {
      dinic.addEdge(S, i, val);
      ans += val;
    } else if (val < 0) {
      dinic.addEdge(i, T, -val);
    }
  }

  for(int i = 0; i < m; i++){
    string a, b;
    cin >> a >> b;
    deps.pb({mp[a], mp[b]});
  }

  for(int i = 0; i < k; i++){
    string name;
    ll bonus;
    int q;
    cin >> name >> bonus >> q;

    int id = n+i;
    dinic.addEdge(S, id, bonus);
    ans += bonus;

    while(q--) {
      string action;
      cin >> action;
      deps.pb({id, mp[action]});
    }
  }

  ll INF = ans + 1;
  for(auto [u, v] : deps) 
    dinic.addEdge(u, v, INF);

  cout << ans - dinic.maxFlow(S, T) << endl;

  return 0;
}