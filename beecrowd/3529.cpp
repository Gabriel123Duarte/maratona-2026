/*input

*/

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
  if(!n || !m) {
    cout << endl;
    cout << "0\n";
    return 0;
  }
  set<int> a, b;
  int x;
  while(n--){
    cin >> x;
    a.insert(x);
  }

  while(m--){
    cin >> x;
    if(a.count(x)) 
      b.insert(x);
    a.insert(x);
  }
  bool first = 1;
  for(auto x: a){
    if (!first) cout << " ";
    cout << x;
    first = 0;
  }
  cout << endl;
  cout << b.size() << endl;
  return 0;
}