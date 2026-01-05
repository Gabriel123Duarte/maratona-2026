#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

int main(){
	string a, b;
  while (cin >> a >> b) {
    if (a == "0" && b == "0")
      break;
    if(a.size() > b.size())
      swap(a, b);
    while(a.size() != b.size())
      a = "0" + a;
    
    int carry = 0, ans = 0;
    for(int i = a.size()-1; i >= 0;  i--) {
      int x = a[i]-'0' + b[i]-'0' + carry;
      carry = x/10;
      if(carry)
        ans++;
    }
    if(!ans) cout << "No carry operation." << endl;
    else if(ans == 1) cout << "1 carry operation." << endl;
    else cout << ans << " carry operations." << endl;
    
  }
	return 0;
}