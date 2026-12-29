/*input

*/

#include <stdio.h>
#include <stdlib.h>
typedef long long ll;
typedef struct {ll prefix; int sum;} li;

int cmp(const void *a, const void *b){
  const li *p = a, *q = b;
  if(p->prefix != q->prefix)
    return (p->prefix > q->prefix) - (p->prefix < q->prefix);
  return (p->sum > q->sum) - (p->sum < q->sum);
}

int main(){
  ll n, k;
  scanf("%lld%lld", &n, &k);
  li *mp = malloc((size_t)(n+1)*sizeof *mp);
  mp[0] = (li){0, 0};

  ll prefix = 0, x;
  ll ans = 0;
  int sum = 0;
  for(int i = 0; i < n; i++) {
    scanf("%lld", &x);
    prefix = (prefix + x % k + k) % k;
    sum += x&1 ? 1 : -1;
    mp[i+1] = (li){prefix, sum};
  }

  qsort(mp, (size_t)(n+1), sizeof *mp, cmp);
  ll cnt = 1;
  for(ll i = 1; i <= n; i++){
    if(cmp(&mp[i], &mp[i-1]) == 0)
      ans += cnt++;
    else cnt = 1;
  }
  printf("%lld\n", ans);
  free(mp);
  return 0;
}
