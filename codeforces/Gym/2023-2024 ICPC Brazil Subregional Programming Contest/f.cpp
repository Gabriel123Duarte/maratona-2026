/*input 
100 3 1
60
60
50
10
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
	int d, c, r;
	cin >> d >> c >> r;
	vector<int> C(c), R(r);
	for(auto &x: C)
		cin >> x;
	for(auto &x: R)
		cin >> x;

	
	int ans = 0;
	int i = 0, j = 0;
	while(i < C.size() && j < R.size()) {
		
		if (C[i] <= d) {
			ans++;
			d -= C[i++];
		} 
		ans++;		
		d += R[j++];
		
	}

	while(i < C.size()) {
		if(C[i] <= d) {
			ans++;
			d -= C[i++];
		} else { break; }
	}

	while(j++ < R.size())
		ans++;
	cout << ans << endl;
	return 0;
}