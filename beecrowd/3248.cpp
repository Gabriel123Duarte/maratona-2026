/*input

4

3 3 2 1
*/

/*output
2
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

#define maxn 100010
ll bit[maxn];

void update(int i, int v) {
  for(; i < maxn; i+=i&-i)
    bit[i] += v;
}
ll get(int i){
  ll ans = 0;
  for(; i; i-=i&-i)
    ans += bit[i];
  return ans;
}

int main(){
  int n;
  cin >> n;
  ll v[n], left[n];
  for(int i = 0; i < n; i++)
    cin >> v[i];

  for(int i = 0; i < n; i++){
    left[i] = i-get(v[i]);
    update(v[i], 1);
  }
  ll ans = 0;
  memset(bit, 0, sizeof bit);
  for(int i = n-1; i >= 0; i--){
    ll r = get(v[i]-1);
    ans += left[i]*r;
    update(v[i], 1);
  }

  cout << ans << endl;
  return 0;
}