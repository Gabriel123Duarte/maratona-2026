/*input 
0 4 2
C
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
	ll a, b, c;
	cin >> a >> b >> c;
	char ch;
	cin >> ch;
	
	ll t2 = 2*a + 3*b + 5*c;

	ll cost;
	if(ch == 'A') cost = 2;
	else if(ch == 'B') cost = 3;
	else cost = 5;

	
	cout << t2/cost << endl;


	return 0;
}

// b = 3a/2
// a = 2b/3

// c = 5a/2
// a = 2c/5
// 3a = 2b
// a = 2b/3
// b = 3a/2

// 2c = 5a