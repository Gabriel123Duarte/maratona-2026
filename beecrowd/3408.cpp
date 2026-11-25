/*input 
3
A1
2B
1A3B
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
	int t;
	cin >> t;
	ll sum = 0;
	while(t--){
		string s;
		cin >> s;
		ll aux = 0;
		for(auto c : s){
			if(c >= '0' && c <= '9')
				aux = aux*10 + (c-'0');
		}
		sum += aux;
	}
	cout << sum << endl;
	return 0;
}