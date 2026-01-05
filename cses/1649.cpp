/*input 
8 4
3 2 4 5 1 1 5 3
2 1 4
2 5 6
1 2 3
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
	vector<int> blocks(sz+1, 1<<30);
	for(int i = 0; i < n; i++)
		blocks[i/sz] = min(blocks[i/sz], v[i]);

	while(m--){
		int t, x, y;
		cin >> t >> x >> y;
		

		if(t == 1) {
			x--;
			v[x] = y;
			blocks[x/sz] = 1<<30;
			for(int i = (x/sz)*sz, j = 0; j < sz && i < n; i++, j++)
				blocks[x/sz] = min(blocks[x/sz], v[i]);
		} else {
			x--, y--;
			int ans = 1<<30;
			for(int i = x; i <= y; ) {
				
				if (i%sz == 0 && i+sz < y) {
					ans = min(blocks[i/sz], ans);
					i += sz;
				} else {
					ans = min(ans, v[i++]);
				}
			}
			cout << ans << endl;	
		}

		
	}
	return 0;
}
