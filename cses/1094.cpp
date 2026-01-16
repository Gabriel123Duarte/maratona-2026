/*input 
5
3 2 5 1 7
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
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n;
	cin >> n;
	int last, x;
	ll ans = 0;
	cin >> last;
	for(int i = 1; i < n; i++){
		cin >> x;
		if(x < last) {
			ans += last-x;
		} else {
			last = x;
		}
	}
	cout << ans << endl;
	return 0;
}