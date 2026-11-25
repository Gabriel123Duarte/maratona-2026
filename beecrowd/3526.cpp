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

int main(){
  int s, p, n;
  cin >> s >> p >> n;
  s -= p*n;
  puts(s >= p ? "SIM" : "NAO");
  return 0;
}