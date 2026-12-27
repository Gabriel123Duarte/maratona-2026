/*input 
12 6
0 1 0 1 0 1 0 1 0 1 0 0
1 0 1 0 1 0 1 0 1 0 1 0  
*/

#include <stdio.h>

int v[] = {0, 0};

int main(){
	int n, k;
	scanf("%d %d", &n, &k);
	int x;
	for(int i = 0; i < 2; i++){
		for(int j = 0; j < n; j++){
			scanf("%d", &x);
			v[i] += x;
		}
	}
	if(v[0] == k) puts("Tudo certo.");
	else if(v[0] != k && v[1] == k) puts("Pegou de Samuel.");
	else puts("Pegou de um estranho.");
	return 0;
}
