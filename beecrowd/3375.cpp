/*input 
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

const ll modn = 1e9+7;
int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n;
	cin >> n;
	ll v[n+1];
	v[0] = 1;
	v[1] = 0;
	for(int i = 2; i <= n; i++){
		v[i] = (i-1)*(v[i-1]+v[i-2]);
		v[i] %= modn;
	}
	
	cout << v[n] << endl;	
	return 0;
}