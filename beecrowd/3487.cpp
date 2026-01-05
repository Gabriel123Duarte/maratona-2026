/*input 
axxxxyyyyb
xy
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
	string a, b;
	cin >> a >> b;
	while(1) {
		auto it = a.find(b);
		if(it == string::npos) break;
		a.erase(it, b.size());
	}
	cout << (a.size() ? a : "null value") << endl;
	return 0;
}