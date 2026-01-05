/*input
1
2 5
Acetaminophen 20
Loratadine 30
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
  while(t--) {
    int n, k;
    cin >> n >> k;
    map<string, int> mp;
    map<int, string> dict;
    priority_queue<ii, vector<ii>, greater<ii> > q;
    string s;
    int priority;
    for(int i = 0; i < n; i++) {
      cin >> s >> priority;
      mp[s] = priority;
      dict[i] = s;
      q.push({priority, i});
    }

    while(k--) {
      ii front = q.top(); q.pop();
      cout << front.fst << " " << dict[front.snd] << endl;
      q.push({front.fst + mp[dict[front.snd]], front.snd});
    }
  }
  return 0;
}