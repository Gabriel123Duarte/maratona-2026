#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

int main(){
	int n;
  cin >> n;
  vector<int> v(n);
  for(int i = 0; i < n; i++) {
    cin >> v[i];
  }
  sort(all(v));
  reverse(all(v));
  vector<int> aux;
  int sum = 0;
  for(int i = 0; i < n; i++) {
    aux.pb(v[i]);
    if(aux.size() == 3) {
      sum += aux[1] + aux[0];
      aux.clear();
    }
  }
  if(aux.size() == 3)
    sum += aux[1] + aux[0];
  if(aux.size() == 2)
    sum += aux[1] + aux[0];
  if(aux.size() == 1)
    sum += aux[0];
  cout << sum << endl;
	return 0;
}
