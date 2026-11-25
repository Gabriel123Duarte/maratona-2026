/*input

*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

#define maxn 2020
int n, h, f;
int total[maxn][maxn];
int best[maxn];
int dp[maxn][maxn];


int main() {
  int c;
  cin >> c;
  while (c--) {
    cin >> n >> h >> f;
    memset(total, 0, sizeof total);
    memset(dp, 0, sizeof dp);
    memset(best, 0, sizeof best);
    int x, y;
    for (int i = 0; i < n; i++) {
      cin >> x;
      while (x--) {
        cin >> y;
        total[i][y]++;
      }
    }

    for(int height = 1; height <= h; height++) {
      for(int i = 0; i < n; i++){
        int stay = dp[i][height - 1];
        int jump = height >= f ? best[height - f] : 0;

        dp[i][height] = total[i][height] + max(stay, jump);
        best[height] = max(best[height], dp[i][height]);
      }
    }
    cout << best[h] << endl;
  }
  return 0;
}