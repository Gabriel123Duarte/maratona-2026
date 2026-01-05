#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;
#define maxn 50
ll fib[maxn];
ll gcd(ll a, ll b) { return !b ? a : gcd(b, a % b); }

bool check(ll val) {
  for(int i = 0; i < maxn; i++) {
    if(fib[i] == val)
      return true;
  }
  return false;
}

int main() {
  int n, m;
  cin >> n >> m;

    cout << gcd(n,m) << endl;
    return 0;
  }