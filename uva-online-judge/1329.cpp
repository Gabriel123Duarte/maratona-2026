/*input
2
4
E 3
I 3 1
E 3
I 1 2
E 3
I 2 4
E 3
O
4
E 3
I 3 1
E 3
I 1 2
E 3
I 2 4
E 3
O
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

#define maxn 300100
int p[maxn], sz[maxn];

int find(int i) {
  if(i == p[i])
    return i;
  int _p = find(p[i]);
  sz[i] += sz[p[i]];
  return p[i] = _p;
}

void merge(int i, int j) {
 p[i] = j;
 sz[i] = abs(i-j)%1000;
}

void init(int n) {
  for(int i = 0; i < n; i++){
    p[i] = i;
    sz[i] = 0;
  }   
}

int main(){
  int t;
  cin >> t;
  while(t--) {
    int n;
    cin >> n;
    init(n);
    char q;
    int u, v;
    while(cin >> q) {
      
      if(q == 'O')
        break;
      if(q == 'E'){
        cin >> u;
        find(u-1);
        cout << sz[u-1] << endl;
      } else {
        cin >> u >> v;
        merge(u-1, v-1);
      }
    }
  }
  return 0;
}