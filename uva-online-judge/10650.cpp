/*input
10
11
27
2
492170
0
*/


#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

#define maxn 32010
bitset<maxn> bs;

int main(){
  bs.set();
  bs[0] = bs[1] = 0;
  vector<int> primes;
  for(ll i = 2; i <= maxn; i++) {
    if(bs[i]) {
      for(ll j = i*i; j <= maxn; j += i)
        bs[j] = 0;
      primes.pb(i);
    }
  } 

  int prefix[primes.size()];
  prefix[0] = 0;
  for(int i = 1; i < primes.size(); i++) {
    prefix[i] = primes[i] - primes[i-1];
  } 

  int x, y; 
  while(cin >> x >> y && x && y) {
    int l = 0, r = primes.size()-1, mid;
    while(l <= r) {
      mid = (l+r)/2;
      if(primes[mid] >= x) {
        r = mid-1;
      } else {
        l = mid+1;
      }
    }
    int init = l;
    l = 0, r = primes.size()-1;
      while(l <= r) {
      mid = (l+r)/2;
      if(primes[mid] <= y) {
        l = mid+1;
      } else {
        r = mid-1;
      }
    }
    
    int end = r;

    int differ = prefix[init+1];
    vector<int> v;
    v.pb(primes[init]);
    v.pb(primes[init+1]);

    for(int i = init+2; i <= end; i++) {
      if(prefix[i] == differ) {
        v.pb(primes[i]);
      } else {
        differ = prefix[i];
        if(v.size() >= 3) {
          for(auto c : v)
            cout << c << " ";
          cout << endl;
        }
        v.clear();
        v.pb(primes[i-1]);
        v.pb(primes[i]);
      }
    }
    if(v.size() >= 3) {
      for(auto c : v)
        cout << c << " ";
      cout << endl;
    }
  }
  return 0;
}

// 2 3 5 7 
// 0 1 2 2