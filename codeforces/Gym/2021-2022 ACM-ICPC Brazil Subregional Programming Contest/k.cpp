/*input 
4 8 2
3
4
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
	int t, d, m;
	cin >> t >> d >> m;
	int last = 0, x;
	bool ok = 0;
	while(m--){
		cin >> x;
		if(x-last >= t){
			ok = 1;
		}
		last = x;
	}
	if(d-last >= t) ok = 1;
	cout << (ok ? 'Y' : 'N') << endl;
	return 0;
}