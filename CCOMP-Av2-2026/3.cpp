/*input
5 3
7 2 5 10 8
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

int n,d;
vector<ll>a;

bool ok(ll cap){
  int viagens = 1;
  ll soma = 0;
  for(ll x : a){
    if(soma + x > cap){
      viagens++;
      soma = 0;
    }
    soma += x;
  }

  return viagens <= d;
}

int main(){
  cin >> n >> d;
  a.resize(n);
  ll l=0, r=0;
  for(ll &x:a){
    cin >> x;
    l = max(l,x);
    r += x;
  }
  
  while(l<r){
    ll m=l+(r-l)/2;
    if(ok(m))
      r=m;
      else l=m+1;
  }
  cout<<l<<"\n";
}
