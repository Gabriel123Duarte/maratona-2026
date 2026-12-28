/*input 
24 23 14 15 28 29 54

74 15 63 87 95 12 11

17 18 15 20 67 36 24

14 12 15 87 36 25 47
*/

#include <stdio.h>

int main(){
	int sum = 0, ans = 0, x;
	for(int i = 0; i < 4; i++) {
		sum = 0;
		for(int j = 0; j < 7; j++) {
			scanf("%d", &x);
			sum += x;
		}
		if(sum > ans) ans = sum;
	}
	int resp = ans;
	char bin[32];
	int tam = 0;
	while(ans){
		bin[tam++] = (ans&1) ? '1' : '0';
		ans >>= 1;
	}
	printf("%d = ", resp);
	while(tam) putchar(bin[--tam]);
	puts("");
	return 0;
}
