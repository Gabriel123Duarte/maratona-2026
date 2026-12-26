/*input
2
2
4
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

int dx[] = {1, 1, 0, -1, -1, 0};
int dy[] = {0, -1, -1, 0, 1, 1};
int dp[50][50][50];

int solve(int cur, int x, int y){
  if(!cur) {
    return !x && !y;
  }

  int &ans = dp[cur][x][y];
  if(ans != -1)
    return ans;

  ans = 0;
  for(int i = 0; i < 6; i++){
    int nx = x + dx[i];
    int ny = y + dy[i];
    ans += solve(cur-1, nx, ny);
  }
  return ans;
}

int main(){
  int t;
  cin >> t;
  memset(dp, -1, sizeof dp);
  while(t--){
    int n;
    cin >> n;
    cout << solve(n, 0, 0) << endl;
  } 
  return 0;
}