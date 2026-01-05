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

#define MAXBITS 9

int trie[512*2][2];
int dp[MAXBITS][512*2];
int cnt;

int number;
int solve(int bit, int root) {
  if(bit == -1 || (!trie[root][0] && !trie[root][1]))
    return 0;
  int &ans = dp[bit][root];
  if(ans != -1)
    return ans;

  int isOn = !!(number & (1<<bit));
  ans = 0;
  if(isOn) {
    if(trie[root][1]) {
      ans = (1<<bit) | solve(bit-1, trie[root][1]);
    } else {
      ans = solve(bit-1, trie[root][0]);
    }
  } else {
    if(trie[root][0])
      ans = solve(bit-1, trie[root][0]);
    if(trie[root][1])
      ans = max(ans, solve(bit-1, trie[root][1]));
  }
  return ans;
}

void insert(int x) {
  int root = 1;
  for(int i = MAXBITS-1; i >= 0; i--) {
    int bit = !!(x & (1<<i));
    if(!trie[root][bit])
      trie[root][bit] = ++cnt;
    root = trie[root][bit];
  }
}

int main(){
  int tc;
  cin >> tc;
  while(tc--) {
    vector<int> v(30, 0);
    int n, m;
    cin >> n >> m;
    int x;
    memset(trie, 0, sizeof trie);
    cnt = 1;
    for(int i = 0; i < n; i++){
      cin >> x;
      // printf("INserting %d\n", x);
      insert(x);
    }
    int numbers[250];
    for(int i = 0; i < 230; i++) {
      number = i;
      memset(dp, -1, sizeof dp);
      numbers[i] = solve(MAXBITS-1, 1);
    }
    while(m--){
      cin >> x;
      cout << numbers[x] << endl;
    }
  }
  return 0;
}