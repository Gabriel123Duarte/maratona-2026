/*input 
1
5 10 20
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;
#define maxn 500
int s, d, f;
int dp[maxn][maxn];

int solve(int sum, int left){
  if (!left) {
    return sum == s;
  }
  int &ans = dp[sum][left];
  if (ans != -1)
    return ans;
  ans = 0;
  for (int i = 1; i <= f; i++) {
    ans += solve(sum + i, left - 1);
  }
  return ans;
}

int main() {
  int t;
  cin >> t;
  while(t--) {
    memset(dp, -1, sizeof dp);
    cin >> s >> d >> f;
    // cout << solve(0, d) << endl;
    long double ans = solve(0, d)/ (long double)pow((long double)f, (long double)d) ;
    cout << fixed << setprecision(f) << ans << endl;
  }
  return 0;
}