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
  for(auto &c: s)
    c = tolower(c);
  if(s == "oposicao" || s == "contrariedade") puts("mas");
  else puts("mais");
	return 0;
}