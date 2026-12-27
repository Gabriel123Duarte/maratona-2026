/*input 
0 4 2
C
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
typedef long long ll;


int main(){
  ll a, b, c;
  scanf("%lld %lld %lld", &a, &b, &c);
  char ch;
  scanf(" %c", &ch);

  ll t2 = 2*a + 3*b + 5*c;

  ll cost;
  if(ch == 'A') cost = 2;
  else if(ch == 'B') cost = 3;
  else cost = 5;


  printf("%lld\n", t2/cost);

  return 0;
}

// b = 3a/2
// a = 2b/3

// c = 5a/2
// a = 2c/5
// 3a = 2b
// a = 2b/3
// b = 3a/2

// 2c = 5a
