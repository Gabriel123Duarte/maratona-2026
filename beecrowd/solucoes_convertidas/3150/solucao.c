/*input 
4 6

0 1

1 2

1 2

1 3

1 3

1 3
*/

#include <stdio.h>
int deg[1010];

int main(){
	int n, m;
	scanf("%d%d", &n, &m);
	while(m--) {
		int a, b;
		scanf("%d%d", &a, &b);
		deg[a]++;
		deg[b]++;
	}

	int odds = 0;
	for(int i = 0; i < n; i++)
		odds += deg[i]&1;

	if(!odds) {
		puts("Rambo esta salvo");
	} else {
		puts("Rambo esta perdido");
	}

	return 0;
}
