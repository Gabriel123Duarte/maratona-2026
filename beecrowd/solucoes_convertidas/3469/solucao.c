#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int cmp(const void *a, const void *b){
  int x = *(const int*)a, y = *(const int*)b;
  return (x > y) - (x < y);
}

int main(){
  int n;
  scanf("%d", &n);
  int v[n];
  for(int i = 0; i < n; i++)
    scanf("%d", &v[i]);
  qsort(v, n, sizeof(int), cmp);
  if (n % 2 == 0) {
    printf("%d\n", (int)floor((v[n / 2] + v[n / 2 - 1]) / 2.0));
  } else {
    printf("%d\n", v[n / 2]);
  }
  return 0;
}
