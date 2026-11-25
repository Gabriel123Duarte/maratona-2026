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
  int n, m;
  cin >> n >> m;
  int v[n+1];
  v[0] = 0;
  for(int i = 1; i <= n; i++){
    cin >> v[i];
    v[i] += v[i-1];
  }
  int l, r;
  while(m--){
    cin >> l >> r;
    cout << v[r] - v[l-1] << endl;
  }
  return 0;
}