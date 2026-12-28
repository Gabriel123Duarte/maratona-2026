/*input 
4

1 1

2 2

3 3

4 4
*/

#include <stdio.h>
#include <stdlib.h>
typedef struct {int fst, snd;} ii;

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

int unique(int *v, int n, int x){
  int i = lower_bound(v, n, x);
  return i+1 == n || v[i+1] != x;
}

int main(){
	int n;
	scanf("%d", &n);
	ii bispos[n];
	int diag1[n], diag2[n];
	for(int i = 0; i < n; i++) {
		scanf("%d %d", &bispos[i].fst, &bispos[i].snd);
		diag1[i] = bispos[i].fst - bispos[i].snd;
		diag2[i] = bispos[i].fst + bispos[i].snd;
	}
	qsort(diag1, n, sizeof(int), cmp);
	qsort(diag2, n, sizeof(int), cmp);
	int ans = 0;
	for(int i = 0; i < n; i++) {
		ii b = bispos[i];
		if(unique(diag1, n, b.fst-b.snd) && unique(diag2, n, b.fst+b.snd))
			ans++;
	}
	printf("%d\n", ans);
	return 0;
}
