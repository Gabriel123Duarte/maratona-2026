/*input
6 120
200 90 100 123 120 169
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
	int n, h;
	cin >> n >> h;
	int ans = 0;
	while(n--){
		int x;
		cin >> x;
		ans += h >= x;
	}
	cout << ans << endl;
	return 0;
}