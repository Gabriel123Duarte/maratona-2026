/*input
4 5
1 2 4
1 3 3
2 3 2
2 4 5
3 4 7
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

#define maxn 100100
int p[maxn];
int cc;

int find(int i) {
  return p[i] == i ? i : p[i] = find(p[i]);
}

void merge(int u, int v){
  u = find(u);
  v = find(v);
  if(u == v) return;
  cc--;

  p[u] = p[v];
}

int main(){
  int n, m;
  cin >> n >> m;
  
  vector<pair<int, ii>> g;
  for(int i = 1; i <= n; i++)
    p[i] = i;

  while(m--){
    int u, v, w;
    cin >> u >> v >> w;
    g.pb({w, {u, v}});
  }

  sort(all(g));
  ll ans = 0;
  cc = n;
  for(auto x: g) {
    if(find(x.snd.fst) != find(x.snd.snd)) {
      ans += x.fst;
      merge(x.snd.fst, x.snd.snd);
    }
  } 
  cout << (cc != 1 ? -1 : ans) << endl;
  return 0;
}