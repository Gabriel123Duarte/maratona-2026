/*input
100 4
2 1 2
5 10 13 11 12 14
2 0 1
2 99 2
200 2
1 5
5 1 2 3 4 5
1 0
0 0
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
  return p[i] == i ? i : p[i] = find(p[i]);
}

void merge(int i, int j) {
  p[find(i)] = p[find(j)];
}

void init(int n) {
  for(int i = 0; i < n; i++)
    p[i] = i;
}

int main(){
  int n, m;
  while(cin >> n >> m, n+m) {
    init(n);
    int k;
    while(m--){
      cin >> k;
      int last, cur;
      if(k) {
        cin >> last;
        k--;
      }
      
      while(k--){
        cin >> cur;
        merge(last, cur);
      }
    }

    int groupSuspect = find(0);
    int ans = 0;
    for(int i = 0; i < n; i++)
      ans += find(i) == groupSuspect;

    cout << ans << endl;
  }
  return 0;
}