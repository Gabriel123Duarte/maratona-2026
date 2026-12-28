#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;
#define maxn 100010
int p[maxn];
int sz;
int find(int i ){
  return p[i] == i ? i : p[i] = find(p[i]);
}
void merge(int i, int j) {
  int pi = find(i);
  int pj = find(j);
  if (pi == pj) return;

  
  p[find(i)] = find(j);
  sz--;
}
int main(){
	int n, m;
  cin >> n >> m;
  for(int i = 0; i < n; i++)
    p[i] = i;
  sz = n;
  while(m--) {
    int u, v;
    cin >> u >> v;
    merge(u-1, v-1);
  }
  cout << sz << endl;
	return 0;
}