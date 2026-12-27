#include <stdio.h>
#include <stdbool.h>

typedef long long ll;

#define maxn 50
ll fib[maxn];
ll gcd(ll a, ll b) { return !b ? a : gcd(b, a % b); }

bool check(ll val) {
  for(int i = 0; i < maxn; i++) {
    if(fib[i] == val)
      return true;
  }
  return false;
}

int main(){
  int n, m;
  scanf("%d %d", &n, &m);

    printf("%lld\n", gcd(n,m));
	return 0;
}
