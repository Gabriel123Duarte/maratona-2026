/*input
100000000
85766121
0

*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

int numbers[] = {1, 64, 729, 4096, 15625, 46656, 117649, 262144, 531441,
1000000, 1771561, 2985984, 4826809, 7529536, 11390625, 16777216, 24137569, 34012224,
47045881, 64000000, 85766121};

bool is(int number) {

  for(int i = 0; i < 21; i++)
    if(number == numbers[i])
      return true;
  return false;
}

int main(){
  
  int n;
  while(cin >> n, n) {
    puts(is(n) ?  "Special" : "Ordinary");
  }
  return 0;
}