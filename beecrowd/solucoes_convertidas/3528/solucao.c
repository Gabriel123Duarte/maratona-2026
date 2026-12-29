/*input

*/

#include <stdio.h>
#include <string.h>

#define maxn 2020
int n, h, f;
int total[maxn][maxn];
int best[maxn];
int dp[maxn];

int main() {
  int c;
  scanf("%d", &c);
  while(c--) {
    scanf("%d%d%d", &n, &h, &f);
    memset(total, 0, sizeof total);
    memset(dp, 0, sizeof dp);
    memset(best, 0, sizeof best);
    int x, y;
    for(int i = 0; i < n; i++) {
      scanf("%d", &x);
      while(x--) {
        scanf("%d", &y);
        total[y][i]++;
      }
    }

    for(int height = 1; height <= h; height++) {
      for(int i = 0; i < n; i++){
        int stay = dp[i];
        int jump = height >= f ? best[height - f] : 0;

        dp[i] = total[height][i] + (stay > jump ? stay : jump);
        if(dp[i] > best[height]) best[height] = dp[i];
      }
    }
    printf("%d\n", best[h]);
  }
  return 0;
}
