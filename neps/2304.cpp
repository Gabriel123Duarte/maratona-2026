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
  int d, m, a;
  scanf("%d/%d/%d", &d, &m, &a);
  if(m > 12) 
    cout << "US\n";
  else if(d > 12)
    cout << "EU\n";
  else
    cout << "either\n";
  return 0;
}