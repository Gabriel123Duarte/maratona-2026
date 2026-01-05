#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

int main(){
	int n, m;
  cin >> n >> m;
  vector<string> v(n);
  for(int i = 0; i < n; i++) {
    cin >> v[i];
  }
  sort(all(v));
  cout << v[m-1] << endl;
	return 0;
}