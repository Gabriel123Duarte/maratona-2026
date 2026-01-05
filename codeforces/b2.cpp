#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

int dp[1000010][20];
int dp2[1000010][20];

int main() {
  cin.tie(0);
  ios::sync_with_stdio(0);

  int n;
  cin >> n;

  for (int i = 0; i < n; i++) {
    cin >> dp[i][0];
  }
  long long int ans = 0;

  for (int i = 0; i < n; i++) {
    cin >> dp2[i][0];
    ans += dp2[i][0] == dp[i][0];
  }

  for (int j = 1; j < 20; j++)
    for (int i = 0; i + (1 << j) <= n; i++) {
      dp[i][j] = min(dp[i][j - 1], dp[i + (1 << (j - 1))][j - 1]);
      dp2[i][j] = max(dp2[i][j - 1], dp2[i + (1 << (j - 1))][j - 1]);
      ans += dp2[i][j] == dp[i][j];
    }
  for (int j = 1; j < 20; j++)
    for (int i = 0; i + (1 << j) <= n; i++)
      ans += min(dp[i][j], dp[i + (1 << j)][j]) == max(dp2[i][j], dp2[i + (1 << j)][j ]);

  
  cout << ans << endl;
  return 0;
}