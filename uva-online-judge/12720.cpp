/*input
6
00000
0101101
100
000000
01011010
1000
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;
const int modn = 1e9+7;

int main(){
  int t;
  cin >> t;
  for(int TC = 1; TC <= t; TC++) {
    printf("Case #%d: ", TC);
    string a;
    cin >> a;
    int s = 0;
    int mid = a.size()/2;
    int sz = a.size();
    int left = 1;
    while(sz) {
      if(sz&1) {
        s = ((s*2)%modn + (a[mid]=='1'))%modn;
        mid++;
      } else {
        printf("SZ %d %d %d\n", sz, mid, mid-left);
        if(a[mid-left] >= a[mid]) {
          s = ((s*2)%modn + (a[mid-left]=='1'))%modn;
        } else {
          s = ((s*2)%modn + (a[mid]=='1'))%modn;
          mid++;
        }
      }
      sz--;
      left++;
    }

    cout << s << endl;
  }
  return 0;
}