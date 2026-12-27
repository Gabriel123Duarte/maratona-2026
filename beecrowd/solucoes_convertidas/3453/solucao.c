/*input 

1010 9
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
typedef long long ll;


int main(){
  ll n, k;
  scanf("%lld %lld", &n, &k);

  for(ll i = 2*n; i >= 1; i--) {
    ll c = i*i;
    if(c == k) continue;
    if(llabs(c-k)%(2*n+1) == 0) {
      printf("%lld\n", c);
      return 0;
    }
  }
  return 0;
}
