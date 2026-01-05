#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;
#define maxn 100010
ll v[maxn];
ii tree[4*maxn];
int n, m;

ii sum(ii a, ii b) {
  if(a.fst == b.fst) {
    return {a.fst, a.snd + b.snd};
  }
  else if (a.fst < b.fst) {
    return {a.fst, a.snd};
  }
  return {b.fst, b.snd};
}

void build(int idx, int l, int r) {
  if (l == r) {
    tree[idx] = {v[l], 1};
    return;
  }
  int mid = (l+r)/2;
  build(idx*2, l, mid);
  build(idx*2+1, mid+1, r);

  tree[idx] = sum(tree[idx*2], tree[idx*2+1]);
}

void update(int idx, int l, int r, int pos, int val) {
  if(l == r) {
    tree[idx] = {val, 1};
    return;
  }
  int mid = (l+r)/2;
  if(pos <= mid) {
    update(idx*2, l, mid, pos, val);
  } else {
    update(idx*2+1, mid+1, r, pos, val);
  }
  tree[idx] = sum(tree[idx*2], tree[idx*2+1]);
}

ii query(int idx, int l, int r, int ql, int qr) {
  if(ql <= l && r <= qr) {
    return tree[idx];
  }
  int mid = (l+r)/2;
  ii ans = {1<<30, 0};
  if(ql <= mid) {
    ans = sum(ans, query(idx*2, l, mid, ql, qr));
  }
  if(qr > mid) {
    ans = sum(ans, query(idx*2+1, mid+1, r, ql, qr));
  }
  return ans;
}
int main(){
  cin >> n >> m;
  for(int i = 0; i < n; i++)
    cin >> v[i];

  build(1, 0, n-1);
  int tp, u, v;
  while(m--) {
    cin >> tp >> u >> v;
    if (tp == 1) {
      update(1, 0, n-1, u, v);
    } else {
      ii ans = query(1, 0, n-1, u, v-1);
      cout << ans.fst << " " << ans.snd << endl;
    }
  }
	return 0;
}