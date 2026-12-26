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

int main(){
  int h, m;
  cin >> h >> m;
  bool fumo = false;
  int x, y;
  for(int i = 0; i < 3; i++){
    cin >> x >> y;
    if (x < h) continue;
    if (x < 7) continue;
    if (x == 7 && !y) continue;
    if (x == h) fumo |= y >= m;
    else fumo = 1;
  }
  puts(fumo ? "FUMO" : "LIVRE");
  return 0;
}