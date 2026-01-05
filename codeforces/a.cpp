#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;
#define maxn 100005
#define mod 1000000007



int main() {
  int n, k;
  cin >> n >> k;
  int v[n];
  int maxx = 0;
  for(int i = 0; i < n; i++) {
    cin >> v[i];
    maxx = max(maxx, v[i]);
  }
    
  
  double ans = 1;
  double l = 1, r = 1e9;
  for(int i = 0; i < 1000; i++){
    double mid = (l+r)/2.0;
    int cnt = 0;
    for (int i = 0; i < n; i++) {
      cnt += v[i]/mid;
    }
    // cout << "cnt: " << cnt << " mid: " <<  fixed << setprecision(1) << mid << endl;
    if(cnt >= k) {
      l = mid+1;
      ans = mid;
    } else {
      r = mid-1;
    }
  }
  cout << fixed << setprecision(7) << ans << endl;
  return 0;
}