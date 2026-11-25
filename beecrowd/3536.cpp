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
  int n;
  cin >> n;
  map<string, int> mp;
  mp["arco"] = mp["escudo"] = mp["espada"] = mp["pocao"] = 0;
  string s;
  while(n--){
    cin >> s;
    mp[s]++;
  }
  for(auto m : mp)
    cout << m.first << " " << m.snd << endl;
  return 0;
} 