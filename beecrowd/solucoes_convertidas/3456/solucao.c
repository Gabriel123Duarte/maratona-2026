/*input 
336
*/

#include <stdio.h>

typedef long long ll;

int main(){
	ll n;
	scanf("%lld", &n);
	while(n > 9) {
		printf("%lld\n", n);
		n = n/10*3 + n%10;
	}
	printf("%lld\n", n);
	return 0;
}
