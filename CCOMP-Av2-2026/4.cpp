/*input
6
0 0
2 0
2 2
0 2
1 1
1 0
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

#define maxn 200200
#define inf (1LL<<60)

typedef pair<ll,ll> pt;

ll cross(pt a,pt b,pt c){
  return (b.fst-a.fst)*(c.snd-a.snd)-(b.snd-a.snd)*(c.fst-a.fst);
}
int main(){
  int n;
  cin>>n;
  vector<pt> p(n);

  for(auto &x:p)
    cin>> x.fst >> x.snd;
  
  sort(all(p));
  vector<pt> h;
  
  for(auto x:p){
    while(h.size() >= 2 && cross(h[h.size()-2],h.back(),x) <= 0)
      h.pop_back();
    h.pb(x);
  }
  int k = h.size();
  for(int i=n-2;i>=0;i--){
    auto x = p[i];
    while((int)h.size()>k&&cross(h[h.size()-2],h.back(),x) <= 0)
      h.pop_back();
    h.pb(x);
  }

  h.pop_back();
  cout<<h.size()<<"\n";
  for(auto x:h)
    cout << x.fst << " " << x.snd <<"\n";
}
