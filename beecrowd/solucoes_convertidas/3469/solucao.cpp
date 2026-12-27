#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

int main() {
  int n;
  cin >> n;
  vector<int> v(n);
  for (auto &x : v)
    cin >> x;
  sort(all(v));
  if (n % 2 == 0) {
    printf("%d\n", (int)floor((v[n / 2] + v[n / 2 - 1]) / 2.0));
  } else {
    printf("%d\n", v[n / 2]);
  }
  return 0;
}