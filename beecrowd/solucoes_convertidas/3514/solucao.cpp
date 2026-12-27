/*input
4 2 5
*/

/*output
1584
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

const ll modn = 1000000007;

int main(){
  int a, b, c;
  cin >> a >> b >> c;
  ll dp[c+1];
  dp[0] = 1;
  dp[1] = a;
  dp[2] = a*a + b;
  for(int i = 3; i <= c; i++){
    dp[i] = (dp[i-1] * a)%modn;
    dp[i] = (dp[i] + (dp[i-2] * b)%modn) %modn;
  }
  cout << dp[c] << endl;
  return 0;
}