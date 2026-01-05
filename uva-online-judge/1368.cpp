/*input
3
5 8
TATGATAC
TAAGCTAC
AAAGATCC
TGAGATAC
TAAGATGT
4 10
ACGTACGTAC
CCGTACGTAG
GCGTACGTAT
TCGTACGTAA
6 10
ATGTTACCAT
AAGTTACGAT
AACAAAGCAA
AAGTTACCTT
AAGTTACCAA
TACTTACCAA
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

string LETTERS = "ACGT";

int main(){
  int t;
  cin >> t;
  while(t--) {
    int n, m;
    cin >> n >> m;
    string str[n];
    int total[m][30];
    memset(total, 0, sizeof total);
    for(int i = 0; i < n; i++) {
      cin >> str[i];
      for(int j = 0; j < m; j++) {
        total[j][str[i][j]-'A']++;
      }
    }

    string ans = "";
    int error = 0;

    for(int i = 0; i < m; i++) {
      int tot = 0;
      char let;
      for(auto l : LETTERS) {
        if(total[i][l-'A'] > tot) {
          tot = total[i][l-'A'];
          let = l;
        }
      }
      error += n-tot;
      ans += let;
    }

    cout << ans << endl;
    cout << error << endl;
  }
  return 0;
}