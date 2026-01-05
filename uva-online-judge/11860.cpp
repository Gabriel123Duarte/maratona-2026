/*input
5
a8.139a**a00a
()a`1b
END
a b b c c c b a
END
1. a case is a case,
2. case is not a case~
END
a b c d e
END
a@#$a^%a a a
b b----b b++12b
END
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

vector<string> split(string st) {
  st += " ";
  string aux = "";
  vector<string> ans;

  for(auto c : st) {
    if(c >= 'a' && c <= 'z') {
      aux += c;
    } else {
      if(aux.size())
        ans.pb(aux);
      aux = "";
    }
  }

  return ans;
}

int main(){
  int t;
  cin >> t;
  getchar();
  for(int TC = 1; TC <= t; TC++) {
    printf("Document %d:", TC);
    string s;
    vector<string> list;
    while(cin >> s, s != "END") {
      vector<string> aux = split(s);
      for(auto s : aux)
        list.pb(s);
    }
    
    map<string, int> mp;
    vector<int> v;
    int id = 0;
    for(auto l : list)
      if(mp.find(l) == mp.end()) 
        mp[l] = id++;

    for(auto l : list)
      v.pb(mp[l]);
    int p = 0, q = 1<<30;
    unordered_set<int> st;
    unordered_map<int, int> qtd;

    int l = 0, r = 0;
    while(r <= v.size()) {
      if(st.size() < id) {
        st.insert(v[r]);
        qtd[v[r++]]++;
      } else { 
        while(l < r && st.size() == id) {
           if(r-l < q-p+1 || l < p) {
            p = l;
            q = r-1;
          } 
          qtd[v[l]]--;
          if(qtd[v[l]] == 0) {
            st.erase(v[l]);
          }
          l++;
        }
       
      }
    }
    cout << " " << p+1 << " " << q+1 << endl;
  }
  return 0;
}