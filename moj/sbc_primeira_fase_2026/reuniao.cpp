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
  int n, k;
  cin >> n >> k;
  k -= (n-1);
  cout << k/n << endl;
  return 0;
}