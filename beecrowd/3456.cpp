/*input 
336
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
	ll n;
	cin >> n;
	while(n > 9) {
		cout << n << endl;
		n = n/10*3 + n%10;
	}
	cout << n << endl;
	return 0;
}