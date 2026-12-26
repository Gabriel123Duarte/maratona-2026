/*input
9
3 1
5 2
1 3
6 4
3 5
4 6
7 7
2 8
4 9
*/

/*output
14
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

#define maxn 1000010
const ll modn = 1000000007;
const int INF = 1 << 30;
ll dp[maxn];
vector<int> g[maxn];


ll solve(int id) {
  ll &ans = dp[id];
  if(ans != -1)
    return ans;
  if(g[id].empty())
    return ans = 1;
  ans = 0;
  for(auto x : g[id])
    ans = (ans + solve(x)) %modn;
  return ans;
}

int main(){
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n;
  cin >> n;
  vector<pair<int, ii>> v(n);

  for(int i = 0; i < n; i++) {
    cin >> v[i].snd.fst >> v[i].fst;
    v[i].snd.snd = i+1;
  }

  
  sort(all(v));
  stack<int> st;
  for(int i = 0; i < n; i++){
    while(!st.empty() &&
        v[st.top()].snd.fst <= v[i].snd.fst)
      st.pop();

    if(!st.empty())
        g[v[i].snd.snd].pb(v[st.top()].snd.snd);

    st.push(i);
  }
  while(!st.empty())
        st.pop();
  for(int i = n-1; i >= 0; i--){
    while(!st.empty() &&
        v[st.top()].snd.fst <= v[i].snd.fst)
      st.pop();

    if(!st.empty())
        g[v[i].snd.snd].pb(v[st.top()].snd.snd);

    st.push(i);
  }


  for(int i = 0; i < n; i++)
    g[0].pb(i+1);


  memset(dp, -1, sizeof dp);
  cout << solve(0) << endl;

  return 0;
}   