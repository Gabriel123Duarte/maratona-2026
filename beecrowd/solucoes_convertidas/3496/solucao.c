/*input
4
90 75 80 85
*/

/*output
170
*/

#include <stdio.h>
#include <stdlib.h>
typedef long long ll;

int cmp(const void *a, const void *b){
  int x = *(const int*)a, y = *(const int*)b;
  return (x > y) - (x < y);
}

int main(){
  int n;
  scanf("%d", &n);
  int v[n];
  for(int i = 0; i < n; i++) scanf("%d", &v[i]);
  qsort(v, n, sizeof(int), cmp);

  ll ans = 0;
  for(int i = 0; i < n; i++){
    ans += v[i+1];
    i++;
  }
    
  printf("%lld\n", ans);
  return 0;
}
