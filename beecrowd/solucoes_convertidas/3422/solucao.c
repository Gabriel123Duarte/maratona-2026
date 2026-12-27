/*input
5
30 1T
48 1T
20 2T
45 2T
50 2T
*/

#include <stdio.h>

int main(){
  int n;
  scanf("%d", &n);
  while(n--) {
    int o, t;
    scanf("%d %dT", &o, &t);
    int ans = o + (t == 2? 45 : 0) - (o > 45? o-45 : 0);
    printf("%d", ans);
    if(o > 45)
      printf("+%d", o-45);
    puts("");
  }
  return 0;
}
