/*input

*/

#include <stdio.h>

int main(){
  int n, m;
  scanf("%d%d", &n, &m);
  int v[n+1];
  v[0] = 0;
  for(int i = 1; i <= n; i++){
    scanf("%d", &v[i]);
    v[i] += v[i-1];
  }
  int l, r;
  while(m--){
    scanf("%d%d", &l, &r);
    printf("%d\n", v[r] - v[l-1]);
  }
  return 0;
}
