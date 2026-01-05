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
  string s;
  getline(cin, s);
  char last = s[0];
  cout << last;

  for(int i = 1; i < s.size(); i++) {
    if(s[i] != last)
      cout << s[i];
    
    last = s[i];
  }
  cout << endl;
  return 0;
}