/*input 
1 2 3 10000
*/

#include <stdio.h>

typedef long long ll;

int main(){
	ll a, b, c, n;
	scanf("%lld %lld %lld %lld", &a, &b, &c, &n);
	ll diff = b-a;
	ll multi = (c-b)/diff;
	n--;
	printf("%lld\n", a + diff*multi*n);
	return 0;
}
