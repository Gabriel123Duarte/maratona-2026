/*input 
5
*/

#include <stdio.h>

typedef long long ll;

int main(){
	ll n;
	scanf("%lld", &n);
	ll ans = 0;
	for(ll i = 5; i <= n; i *= 5){
		ans += n/i;
		if(i > n/5) break;
	}
	printf("%lld\n", ans);
	return 0;
}
