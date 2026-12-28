#include <stdio.h>
#define maxn 100010
int p[maxn];
int sz;
int find(int i ){
  int r = i;
  while(p[r] != r) r = p[r];
  while(p[i] != i){
    int j = p[i];
    p[i] = r;
    i = j;
  }
  return r;
}
void merge(int i, int j) {
  int pi = find(i);
  int pj = find(j);
  if (pi == pj) return;

  
  p[pi] = pj;
  sz--;
}
int main(){
	int n, m;
  scanf("%d %d", &n, &m);
  for(int i = 0; i < n; i++)
    p[i] = i;
  sz = n;
  while(m--) {
    int u, v;
    scanf("%d %d", &u, &v);
    merge(u-1, v-1);
  }
  printf("%d\n", sz);
	return 0;
}
