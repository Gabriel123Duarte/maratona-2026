/*input 

3

3629

1519

2122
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
	int n;
	cin >>n;
	while(n--) {
		int a;
		cin >> a;

		double r = sqrt(a/(4*3.14));
		if (r < 12)
			printf("vermelho = R$ %.2lf\n", 0.09*a);
		else if (r <= 15)
			printf("azul = R$ %.2lf\n", 0.07*a);
		else
			printf("amarelo = R$ %.2lf\n", 0.05*a);
	}

		

	return 0;
}
// A = 4 * pi * r * r
// r*r = 4*pi/A
// 