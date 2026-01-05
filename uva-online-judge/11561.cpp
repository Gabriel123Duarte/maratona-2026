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

int n, m;
char g[55][55];
bool isSafe[55][55];

int dx[] = {-1, 1, 0, 0};
int dy[] = {0, 0, -1, 1};

bool in(int i, int j) {
  return !(i < 0 || i >= n || j < 0 || j >= m || g[i][j] == '#');
}

bool hasTrapNearby(int i, int j) {
  bool has = false;
  for(int x = 0; x < 4; x++) {
    int ni = i + dx[x];
    int nj = j + dy[x];
    if(in(ni, nj)) {
      has |= g[ni][nj] == 'T';
    }
  }
  return has;
}

int solve(int i, int j) {
  int ans = g[i][j] == 'G';
  g[i][j] = '#';

  if(!isSafe[i][j])
    return ans;

  for(int x = 0; x < 4; x++) {
    int ni = i + dx[x];
    int nj = j + dy[x];
    if(in(ni, nj)) {
      ans += solve(ni, nj);
    }
  }

  return ans;

}

int main(){
  while(cin >> m >> n) {
    for(int i = 0; i < n; i++) 
      cin >> g[i];

    
    int startX, startY;

    for(int i = 0; i < n; i++)
      for(int j = 0; j < m; j++) {
        if(g[i][j] == 'P') {
          startX = i;
          startY = j;
        }
        isSafe[i][j] = !hasTrapNearby(i, j);
      }

    cout << solve(startX, startY) << endl;
  }
  return 0;
}