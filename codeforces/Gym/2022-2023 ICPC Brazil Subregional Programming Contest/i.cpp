/*input 
0 0 1 1 9 1 0 1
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
	int x;
	bool ok = true;
	for (int i = 0; i < 8; i++){
		cin >> x;
		ok &= x<=1;
	}
	cout << (ok ? "S\n" : "F\n");
	return 0;
}