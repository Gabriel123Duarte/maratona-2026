/*input
5
1 100 1 1 1
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

#define inf (1LL<<60)

int main(){
  int n;
  cin >> n;
  ll v[n];
  
  for(int i = 0; i < n; i++) 
    cin >> v[i];
  
  ll prox1 = v[n - 1], prox2 = inf;
  for(int i = n - 2; i >= 0; i--) {
    ll atual = v[i] + min(prox1, prox2);
    prox2 = prox1;
    prox1 = atual;
  }
  cout << prox1 << "\n";
  return 0;
}