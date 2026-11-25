/*input
5
2 4 1 3 5

*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

#define maxn 200010
int bit[maxn];
int n;

void update(int idx, int val) {
    for (; idx <= n; idx += idx & -idx) {
      bit[idx] += val;
    }
  }

int query(int idx) {
  int sum = 0;
  for (; idx; idx -= idx & -idx) {
    sum += bit[idx];
  }
  return sum;
}

int main(){

  cin >> n;
  int v[n];
  map<int, int> mp;
  for(int i = 0; i < n; i++){
    cin >> v[i];
    mp[v[i]] = 1;
  }
  int id = 1;
  for(auto &x : mp){
    x.snd = id++;
  }

  for(int i = 0; i < n; i++)
    v[i] = mp[v[i]];

  ll ans = 0;
  for(int i = n-1; i >= 0; i--){
    ans += query(v[i]-1);
    update(v[i], 1);
  }

  cout << ans << endl;
  return 0;
}