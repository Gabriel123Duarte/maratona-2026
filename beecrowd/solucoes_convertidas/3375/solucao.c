/*input 
4
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
typedef long long ll;

const ll modn = 1000000007;
ll v[3];

int main(){
  int n;
  scanf("%d", &n);
  v[0] = 1;
  v[1] = 0;
  for(int i = 2; i <= n; i++){
    v[i%3] = (i-1)*(v[(i-1)%3]+v[(i-2)%3]);
    v[i%3] %= modn;
  }

  printf("%lld\n", v[n%3]);
  return 0;
}
