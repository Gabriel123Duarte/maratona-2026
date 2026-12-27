/*input
4 2 5
*/

/*output
1584
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
typedef long long ll;

const ll modn = 1000000007;
ll dp[3];

int main(){
  int a, b, c;
  scanf("%d %d %d", &a, &b, &c);
  dp[0] = 1;
  dp[1] = a;
  dp[2] = (ll)a*a + b;
  for(int i = 3; i <= c; i++){
    dp[i%3] = (dp[(i-1)%3] * a)%modn;
    dp[i%3] = (dp[i%3] + (dp[(i-2)%3] * b)%modn) %modn;
  }
  printf("%lld\n", dp[c%3]);
  return 0;
}
