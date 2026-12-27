#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

int main(){
	double a, b, c;
  cin >> a >> b >> c;
  // cout << fixed << setprecision(6) << x << endl;
  // cout << fixed << setprecision(6) << y << endl;
  double ans = (a*b*c) / (a*b + a*c + b*c);
  cout << fixed << setprecision(3) << ans << endl;
	return 0;
}