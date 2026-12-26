#include <stdio.h>

int main(){
	int n;
  scanf("%d", &n);
  puts(__builtin_popcount((unsigned)n) == 1 ? "true" : "false");
	return 0;
}
