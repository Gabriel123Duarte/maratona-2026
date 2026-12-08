/*input
3
2 7
3 11
1 20
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

#define maxn 10000010
int pref[maxn];
bitset<maxn> bs;
vector<ll> primes;

int main(){
  bs.set();
  bs[0] = bs[1] = 0;

  for(int i = 4; i < maxn; i += 2)
    bs[i] = 0;
  pref[2] = 1;

  for(ll i = 3; i < maxn; i += 2){
    if(bs[i]){
      for(ll j = i*i; j < maxn; j += 2*i) 
        bs[j] = 0;
      primes.pb(i);
    }
  }
  
  for(int i = 1; i < maxn; i++){
    pref[i] = pref[i-1] + bs[i];
  }

  int n;
  cin >> n;
  while(n--){
    int a, b;
    cin >> a >> b;
    

    cout << pref[b] - (a > 0 ? pref[a-1] : 0) << '\n';
  }
  return 0;
}