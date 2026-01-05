#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

int main(){
	int a , b, c;
  cin >> a >> b >> c;
  if (a + b <= c || a + c <= b || b + c <= a || a*a != b*b + c*c) {
    puts("Nao eh retangulo!");
  }
  else {
    printf("AREA = %.0f\n", 3 * c * c / 8.0 + b*c/2.0);
  }
	return 0;
}

