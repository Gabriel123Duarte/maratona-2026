/*input
5 10
1 2 3 4 5
*/

/*output
4
*/

#include <stdio.h>
typedef long long ll;

int main(){
  int n;
  ll t;
  scanf("%d %lld", &n, &t);
  int v[n];
  for(int i = 0; i < n; i++) scanf("%d", &v[i]);

  int ans = 0, l = 0;
  ll sum = 0;

  

  for(int i = 0; i < n; i++){
      sum += v[i];

      while(sum > t){
          sum -= v[l];
          l++;
      }

      if(i - l + 1 > ans) ans = i - l + 1;
  }

  printf("%d\n", ans);
  return 0;
}
