/*input
4 2
1 1 1 1
6
*/

#include <stdio.h>
#include <stdlib.h>
typedef long long ll;

int cmp(const void *a, const void *b){
  int x = *(const int*)a, y = *(const int*)b;
  return (x > y) - (x < y);
}

int lower_bound(int *v, int n, int x){
  int l = 0, r = n;
  while(l < r){
    int m = (l+r)/2;
    if(v[m] < x) l = m+1;
    else r = m;
  }
  return l;
}

int main(){
  int n, s;
  scanf("%d %d", &n, &s);
  ll ans = 0;
  int v[n], keys[n];
  // Comprime as chaves do mapa, mantendo as frequencias.
  for(int i = 0; i < n; i++){
    scanf("%d", &v[i]);
    keys[i] = v[i];
  }
  qsort(keys, n, sizeof(int), cmp);
  int mp[n];
  for(int i = 0; i < n; i++) mp[i] = 0;
  int x;
  for(int i = 0; i < n; i++){
    x = v[i];
    int j = lower_bound(keys, n, s-x);
    if(j < n && keys[j] == s-x) ans += mp[j];
    mp[lower_bound(keys, n, x)]++;
  }
  printf("%lld\n", ans);
  return 0;
}
