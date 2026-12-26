/*input
8 15
*/

/*output
11
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

string str;
ll dp[50][50][2];

ll solve(int id, int sum, int car) {
  if(id == str.size()) 
    return sum;
  ll &ans = dp[id][sum][car];
  if(ans != -1)
    return ans;
  ans = 0;
  if(!car) {
    for(int i = 0; i < 10; i++){
      ans += solve(id+1, (i&1) + sum, 0);
    }
  } else {
    for(int i = 0; i <= (str[id]-'0'); i++) {
      ans +=  + solve(id+1, (i&1) + sum, (str[id]-'0') == i);
    }
  }
  return ans;
}

int main(){
  string a, b;
  cin >> a >> b;
  str = b;
  memset(dp, -1, sizeof dp);
  ll ans = solve(0, 0, 1);
  memset(dp, -1, sizeof dp);
  str = a;
  ans -= solve(0, 0, 1);

  for(auto x : a){
    ans += (x-'0')&1;
  }

  cout << ans << endl;
  return 0;
}

