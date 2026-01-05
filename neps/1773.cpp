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
  cin >> a >> b;
  if (a.size() > b.size())
    swap(a, b);
  while(a.size() < b.size())
    a = "0" + a;

  string _a = "", _b = "";

  for(int i = 0; i < a.size(); i++) {
    if (a[i] < b[i])
      _b += b[i];
    else if (a[i] > b[i])
      _a += a[i];
    else {
      _a += a[i];
      _b += b[i];
    }
  }
  
  if (!_a.size()) _a = "-1";
  if (!_b.size()) _b = "-1";
  if (_a > _b)
    swap(_a, _b);
  cout << stoi(_a)  << " " << stoi(_b) << endl;
	return 0;
}