#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;
#define maxn 100010
int bit[maxn];

void update(int idx, int val) {
  for(int i = idx; i < maxn; i += i&-i)
    bit[i] = max(bit[i], val);
}

int query(int idx) { 
  int sum = 0;
  for(int i = idx; i > 0; i -= i&-i)
    sum = max(sum, bit[i]);
  return sum;
}

int main() {
  cin.tie(0);
  ios::sync_with_stdio(0);
	int n;
	while(scanf("%d", &n) == 1) {
 
    int v[n];
    int a[n];
    for(int i = 0; i < n; i++) {
      scanf("%d", &v[i]);
      a[i] = query(v[i]-1)+1;
      update(v[i], a[i]);
    }
    memset(bit, 0, sizeof bit);
    int ans = 0;
    for(int i = n-1; i >= 0; i--) {
      int val = query(v[i]-1)+1;
      update(v[i], val);

      ans = max(ans, min(a[i], val)*2-1);
    }
    printf("%d\n", ans);
  }
	return 0;
}