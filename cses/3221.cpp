/*input 
8 5
3 7 1 11

10000000 5000000
333333333 7 1 999999937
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
	ll xore = 0;
	window.pb(x);
	deque<int> d;
	d.pb(0);

	for(int i = 1; i < k; i++){
		window.pb((a*window.back() + b)%c);
		while(!d.empty() && window[d.back()] > window.back()) d.pop_back();
		d.pb(i);

	}
	xore ^= window[d.front()];

	for(int i = k; i < n; i++){
		window.pb((a*window.back() + b)%c);

		if(!d.empty() && d.front() <= i-k)
			d.pop_front();

		while(!d.empty() && window[d.back()] > window.back()) d.pop_back();
		d.pb(i);
		// cout << "Proximo " << window[d.front()] << endl;
		xore ^= window[d.front()];
		
	}
	cout << xore << endl;
	return 0;
}