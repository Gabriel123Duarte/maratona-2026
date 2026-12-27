#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
typedef long long ll;


int main(){
  int a , b, c;
  scanf("%d %d %d", &a, &b, &c);
  if (a + b <= c || a + c <= b || b + c <= a || a*a != b*b + c*c) {
    puts("Nao eh retangulo!");
  }
  else {
    printf("AREA = %.0f\n", 3 * c * c / 8.0 + b*c/2.0);
  }
  return 0;
}
