#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

int main(){
  int n;
  cin >> n;
  
  n *= 2;
  vector<int> v(n);
  for(int i = 0; i < n; i++)
    v[i] = i;

  int pos = 0;
  while(v.size() != 1) {
    int sz = v.size();
    // cout << "Comecandp " << pos<< " Removendo " << v[(pos + 28) % sz] << endl;
    v.erase(v.begin() + (pos + 28) % sz);
    pos = (((pos + 28) % sz)) % v.size();
  }
  if (v[0] == 0 || v[0] == 1) puts("vai ganhar");
  else puts("nao vai ganhar");
	return 0;
}