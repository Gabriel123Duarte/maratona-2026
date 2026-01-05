/*input
3
2 2 2
1 2
3 4
0 0
2 2 2
1 2
2 3
3 1
6 4 3
11 22 33 44 55 66
11 22 77 88
33 44 55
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
  int t;
  cin >> t;
  for(int TC = 1; TC <= t; TC++) {
    printf("Case #%d:\n", TC);
    int sz[3];
    for(int i = 0; i < 3; i++)
      cin >> sz[i];
    int x;
   
    map<int, int> has;
    for(int j = 0; j < 3; j++) {
      for(int i = 0; i < sz[j]; i++){
        cin >> x;
        has[x] |= 1<<j;
      }
    }

    for(int i = 0; i < 3; i++){
      int just = 0, others = 0;
      for(auto h : has) {
        just += h.snd == (1<<i);
        others += h.snd == (((1<<3)-1)^(1<<i));
      }
      cout << just << " " << others << endl;
    }
  }
  return 0;
}

