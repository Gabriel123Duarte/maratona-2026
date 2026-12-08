/*input
{{}()[]]
*/
/*output
2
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
    cin >> s;

    int p = 0, c = 0, ch = 0;
    int ans = 0;

    for (char x : s) {
        if (x == '(') p++;
        else if (x == '[') c++;
        else if (x == '{') ch++;

        else if (x == ')') {
            if (p > 0) p--;
            else ans++;
        }
        else if (x == ']') {
            if (c > 0) c--;
            else ans++;
        }
        else if (x == '}') {
            if (ch > 0) ch--;
            else ans++;
        }
    }

    ans += p + c + ch;

    cout << ans << '\n';
  return 0;
}