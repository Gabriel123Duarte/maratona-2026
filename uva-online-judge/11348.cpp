/*input
1
3
3 1 2 3
2 4 5
3 4 2 6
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
  int t;
  cin >> t;
  for(int TC = 1; TC <= t; TC++) {
    printf("Case %d:", TC);
    int n;
    cin >> n;
    map<int, int> mp[n];
    map<int, int> unique;
    for(int i = 0; i < n; i++) {
      int qtd, v;
      cin >> qtd;
      set<int> values;
      while(qtd--) {
        cin >> v;
        values.insert(v);
        mp[i][v]++;
      }
      for(auto v : values)
        unique[v]++;
    }
    
    int totalByPerson[n];
    int total = 0;
    memset(totalByPerson, 0, sizeof totalByPerson);
    for(auto u: unique) {
      if(u.snd == 1) {
        total++;
        for(int i = 0; i < n; i++){
          int x = mp[i][u.fst];
          if(x){
            totalByPerson[i] += !!x;
          }
        }          
      }
    }

    for(int i = 0; i < n; i++) {    
      cout << " " << fixed << setprecision(6) << ((totalByPerson[i]*100.00)/total) << "%";
    }
    cout << endl;
  }
  return 0;
}