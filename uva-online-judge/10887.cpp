/*input
3
3 3
aa
ab
ac
ab
aa
aa
3 3
aa
ab
ac
ab
aa
ac
3 3


ac
ab
aa

*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

string v[1505];
int lens[1505];

int main(){
  int t;
  scanf("%d", &t);
  unordered_set<string> st;
  for(int TC = 1; TC <= t; TC++) {
    int n, m;
    scanf("%d %d", &n, &m);
    getchar();
    string str;
    for(int i = 0; i < n; i++)
      getline(cin, v[i]);
    
    st.clear();
    for(int x = 0; x < m; x++){
      getline(cin, str);
      for(int i = 0; i < n; i++)
        st.insert(v[i]+str); 
    }
    printf("Case %d: %d\n", TC, (int)st.size());
  }
  return 0;
}