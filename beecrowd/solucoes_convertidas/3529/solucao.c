/*input

*/

#include <stdio.h>
#include <stdlib.h>

typedef struct {int x, b;} item;
int cmp(const void *a, const void *b){
  const item *p = a, *q = b;
  return (p->x > q->x) - (p->x < q->x);
}

int main(){
  int n, m;
  scanf("%d%d", &n, &m);
  if(!n || !m) {
    puts("");
    puts("0");
    return 0;
  }
  item *a = malloc((size_t)(n+m)*sizeof *a);
  int x;
  for(int i = 0; i < n; i++){
    scanf("%d", &x);
    a[i] = (item){x, 0};
  }

  for(int i = n; i < n+m; i++){
    scanf("%d", &x);
    a[i] = (item){x, 1};
  }
  qsort(a, n+m, sizeof *a, cmp);
  int first = 1, b = 0;
  for(int i = 0; i < n+m; ){
    int j = i, nb = 0;
    while(j < n+m && a[j].x == a[i].x)
      nb += a[j++].b;
    if(nb && j-i > 1)
      b++;
    if(!first) printf(" ");
    printf("%d", a[i].x);
    first = 0;
    i = j;
  }
  puts("");
  printf("%d\n", b);
  free(a);
  return 0;
}
