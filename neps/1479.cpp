#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

int main(){
  int v[3];
  cin >> v[0] >> v[1] >> v[2];
  sort(v, v+3);
  cout << v[1] << endl;
  return 0;
}