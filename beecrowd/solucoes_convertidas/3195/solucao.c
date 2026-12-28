/*input 
1
6
400 100 200 350 300 250
*/

#include <stdio.h>
#include <stdlib.h>

int cmp(const void *a, const void *b){
  int x = *(const int*)a, y = *(const int*)b;
  return (y > x) - (y < x);
}

int main(){
	int t;
	scanf("%d", &t);
	while(t--){
		int n;
		scanf("%d", &n);
		int v[n];
		for(int i = 0; i < n; i++)
			scanf("%d", &v[i]);
		qsort(v, n, sizeof(int), cmp);
		int ans = 0;
		for(int i = 0; i + 2 < n; i += 3)
			ans += v[i+2];
		
		printf("%d\n", ans);
	}
	return 0;
}
