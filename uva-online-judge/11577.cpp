/*input
2
Computers account for only 5% of the country's commercial electricity consumption.
Computers account for only 5% of the country's commercial electricity consumption.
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
  getchar();
  while(t--) {
    string line;
    getline(cin, line);
    vector<int> letters(26, 0);
    int bigger = 0;
    for(auto c : line) {
      if(c >= 'A' && c <= 'Z' || c>='a'&&c<='z') {
        letters[tolower(c)-'a']++;
        bigger = max(bigger, letters[tolower(c)-'a']);
      }
    }
    
    for(int i = 0; i < 26; i++)
      if(letters[i] == bigger)
        cout << char(i+'a');
    cout << endl;
  }
  return 0;
}