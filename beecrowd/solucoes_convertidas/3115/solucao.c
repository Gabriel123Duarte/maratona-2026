/*input 
5
3 5 3
2 4 1
3 2 4
1 4 1
*/

#include <stdio.h>
#define maxn 100010
#define inf (1<<30)

int g[maxn], to[2*maxn], weight[2*maxn], nxt[2*maxn], cnt;
int resp[maxn], p[maxn], st[maxn];

void add(int a, int b, int c){
  to[++cnt] = b;
  weight[cnt] = c;
  nxt[cnt] = g[a];
  g[a] = cnt;
}

void dfs(int u, int parent, int best) {
  int sz = 0;
  st[sz++] = u;
  p[u] = parent;
  resp[u] = best;
  while(sz){
    u = st[--sz];
    for(int v = g[u]; v; v = nxt[v]) {
      int a = to[v], c = weight[v];
      if(a == p[u]) continue;
      p[a] = u;
      resp[a] = resp[u] < c ? resp[u] : c;
      st[sz++] = a;
    }
  }
}

int main(){
  int n;
  scanf("%d", &n);
  for(int i = 0; i < n-1; i++){
    int a, b, c;
    scanf("%d%d%d", &a, &b, &c);
    a--, b--;
    add(a, b, c);
    add(b, a, c);
  }

  dfs(n-1, -1, inf);
  for(int i = 0; i < n-1; i++){
    if(i) printf(" ");
    printf("%d", resp[i]);
  }
  puts("");
  return 0;
}
