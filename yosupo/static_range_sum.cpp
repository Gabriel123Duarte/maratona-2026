/*input 
5 5
1 10 100 1000 10000
2 3
0 3
2 5
3 4
0 5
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
	int n, q;
	cin >> n >> q;
	vector<ll> prefix(n+1, 0);
	ll x;
	for(int i = 1; i <= n; i++){
		cin >> x;
		prefix[i] = prefix[i-1] + x;
	}


	int u, v;
	while(q--){
		cin >> u >> v;
		cout << prefix[v]-prefix[u] << endl;
	}
	return 0;
}