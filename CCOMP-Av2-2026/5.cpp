/*input
4
0 0
5 5
2 1
8 9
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
vector<pt> p,tmp;
ll dist(pt a,pt b){
  ll dx=a.fst-b.fst,dy=a.snd-b.snd;
  return dx*dx+dy*dy;
}
ll solve(int l,int r){
  if( r-l <= 3){
    ll ans = inf;
    for (int i = l; i<r; i++)
      for(int j = i+1; j<r; j++)
        ans = min(ans,dist(p[i],p[j]));

    sort(all(p),[](pt a,pt b){
      return a.snd<b.snd;
    });
    
    return ans;
  }
  int m=(l+r)/2;
  ll midx=p[m].fst;
  ll ans=min(solve(l,m), solve(m,r));
  merge(p.begin()+l,p.begin()+m,p.begin()+m,p.begin()+r,tmp.begin(),
        [](pt a,pt b){return a.snd<b.snd;});
  copy(tmp.begin(),tmp.begin()+r-l,p.begin()+l);
  vector<pt> faixa;
  for(int i=l;i<r;i++){
    ll dx=p[i].fst-midx;
    if(dx*dx>=ans)continue;
    for(int j=(int)faixa.size()-1;j>=0;j--){
      ll dy=p[i].snd-faixa[j].snd;
      if(dy*dy>=ans)break;
      ans=min(ans,dist(p[i],faixa[j]));
    }
    faixa.pb(p[i]);
  }
  return ans;
}
int main(){
  int n;cin>>n;p.resize(n);tmp.resize(n);
  for(auto &x:p)cin>>x.fst>>x.snd;
  sort(all(p));cout<<solve(0,n)<<"\n";
}
