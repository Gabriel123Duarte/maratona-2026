/*input
15 3 250
*/

#include <stdio.h>
#include <math.h>

int main(){
  int n, l, d;
  scanf("%d%d%d", &n, &l, &d);
  printf("%.0f\n", ceil((n*d)/(l*1000.0))*l);
  return 0;
}
