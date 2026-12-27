#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

int main(){
	int a, b, c;
  cin >> a >> b >> c;
  double p = (a+b+c)/2.0;
  double area = sqrt(p*(p-a)*(p-b)*(p-c));
  printf("%.3f m2\n", area);
	return 0;
}