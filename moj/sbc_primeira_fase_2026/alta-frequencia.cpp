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
  int n;
  cin >> n;
  int c[n+1], v[n+1];
  c[0] = v[0] = 0;
  for(int i = 1; i <= n; i++) {
    cin >> c[i] >> v[i];
    c[i] += c[i-1];
    v[i] += v[i-1];
  }

  int q;
  cin >> q;
  while(q--) {
    cin >> n;
    if(c[n] == v[n]) {
      printf("NEUTRO\n");
    } else if (c[n] > v[n]) {
      printf("COMPRA\n");
    } else {
      printf("VENDA\n");
    }
  }
  return 0;
}