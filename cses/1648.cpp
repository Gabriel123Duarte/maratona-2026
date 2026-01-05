/*input 
8 4
3 2 4 5 1 1 5 3
2 1 4
2 5 6
1 3 1
2 1 4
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
	int n, m;
	cin >> n >> m;
	vector<int> v(n);
	for(int i = 0; i < n; i++)
		cin >> v[i];

	int sz = sqrt(n)+1;
	vector<ll> blocks(sz+1, 0);
	for(int i = 0; i < n; i++)
		blocks[i/sz] += v[i];

	while(m--){
		int t, x, y;
		cin >> t >> x >> y;
		

		if(t == 1) {
			x--;
			blocks[x/sz] -= v[x];
			v[x] = y;
			blocks[x/sz] += v[x];
		} else {
			x--, y--;
			ll ans = 0;
			for(int i = x; i <= y; ) {
				
				if (i%sz == 0 && i+sz < y) {
					ans += blocks[i/sz];
					i += sz;
				} else {
					ans += v[i++];
				}
			}
			cout << ans << endl;	
		}

		
	}
	return 0;
}
