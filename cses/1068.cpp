/*input 
270271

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
	ll n;
	cin >> n;
	while(n!=1){
		cout << n << " ";
		if(n&1) n = n*3+1;
		else n /= 2;
	}
	cout << n << endl;
	return 0;
}