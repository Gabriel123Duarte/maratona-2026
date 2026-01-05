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

#define maxn 1010
int n, m;
int isShop[maxn][maxn], dp[maxn][maxn][21];
int dx[] = {-1, 1, 0, 0};
int dy[] = {0, 0, -1, 1};

bool inGrid(int i, int j) {
  return !(i < 1 || i > n || j < 1 || j > m);
}


int solve(int i, int j, int dist) {
  if(dist === 0) 
    return isShop[i][j];
  int &ans = dp[i][j][dist];  
  if(ans != -1)
    return ans;
  ans = 0;

  for(int x = 0; x < 4; x++) {
    int ni = i+dx[x];
    int nj = j+dy[x];
    if(!inGrid(ni, nj))
      continue;
    ans = max(ans, ) 
  }

  return ans;
}


int main(){
  int coffes, q;
  while(cin >> n >> m >> coffes >> q, n+m+coffes+q) {
    memset(isShop, 0, sizeof isShop);

    while(coffes--) {
      int x, y;
      cin >> x >> y;
      isShop[x][y] = 1;
    }
    memset(dp, -1, sizeof dp);
  } 
  return 0;
}