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

#define maxn 1299719
bitset<maxn> bs;
unordered_set<ll> isPrime;

int main(){
  bs.set();
  bs[0] = bs[1] = 0;
  vector<int> primes;
  for(ll i = 2; i <= maxn; i++) {
    if(bs[i]) {
      for(ll j = i*i; j <= maxn; j += i)
        bs[j] = 0;
      primes.pb(i);
      isPrime.insert(i);;
    }
  } 
  int n; 
  while(cin >> n, n) {
    if(isPrime.find(n) != isPrime.end()) {
      cout << 0 << endl;
      continue;
    }

    int l = 0, r = primes.size()-1, mid;
    while(l <= r) {
      mid = (l+r)/2;
      if(primes[mid] > n) {
        r = mid-1;
      } else {
        l = mid+1;
      }
    }
    cout << primes[l] - primes[l-1] << endl;
  }
  return 0;
}