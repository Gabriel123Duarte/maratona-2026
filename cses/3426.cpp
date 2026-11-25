/*input 
10000000 5000000
333333333 7 1 999999937
8 5
3 7 1 11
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
	int n, k;
	cin >> n >> k;
	int x, a, b, c;
	cin >> x >> a >> b >> c;
	vector<ll> window;
	ll sum = 0, xore = 0;
	window.pb(x);
	sum = x;
	for(int i = 1; i < k; i++){
		window.pb((a*window.back() + b)%c);
		sum ^= window.back();
	}

	xore = sum;
	for(int i = k; i < n; i++){
		window.pb((a*window.back() + b)%c);
		sum ^= window.back();
		sum ^= window[i-k];
		xore ^= sum;
	}
	cout << xore << endl;
	return 0;
}