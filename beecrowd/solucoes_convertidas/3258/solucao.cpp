/*input
0.99 3
2000 3000 4000
*/
/*output
6
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;
typedef pair<double, ii> dii;

int main(){
  double t;
  int n;
  cin >> t >> n;
  priority_queue<dii> pq;
  double mn = 1LL<<60;

  while(n--){
    int w;
    cin >> w;
    pq.push({(double)w, {w, 1}});
    mn = min(mn, (double)w);
  }

  int ans = 0;
  while(mn / pq.top().fst <= t) {
    auto p = pq.top();
    pq.pop();

    int w = p.snd.fst;
    int k = p.snd.snd;
    k++;
      double nw = (double)w / k;

    mn = min(mn, nw);

    pq.push({nw, {w, k}});

    ans++;
  }
  cout << ans << endl;
  return 0;
}