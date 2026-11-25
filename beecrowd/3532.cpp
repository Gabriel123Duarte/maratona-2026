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

bool isVowel(char c){
  return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u';
}

int main(){
  int n;
  cin >> n;
  string s;
  while(n--){
    cin >> s;
    cout << s;
    if(isVowel(s.back())) {
      cout << "h";
    }
    cout << endl;
  }
  return 0;
}