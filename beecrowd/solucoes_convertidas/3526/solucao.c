/*input

*/

#include <stdio.h>

int main(){
  int s, p, n;
  scanf("%d%d%d", &s, &p, &n);
  s -= p*n;
  puts(s >= p ? "SIM" : "NAO");
  return 0;
}
