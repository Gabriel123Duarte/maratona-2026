/*input 
3
A1
2B
1A3B
*/

#include <stdio.h>
typedef long long ll;

int main(){
	int t;
	scanf("%d", &t);
	ll sum = 0;
	while(t--){
		int c;
		do {
			c = getchar();
		} while(c != EOF && c <= ' ');
		ll aux = 0;
		while(c != EOF && c > ' '){
			if(c >= '0' && c <= '9')
				aux = aux*10 + (c-'0');
			c = getchar();
		}
		sum += aux;
	}
	printf("%lld\n", sum);
	return 0;
}
