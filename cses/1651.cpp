/*input 
8 3
3 2 4 5 1 1 5 3
2 4
1 2 5 1
2 4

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
	vector<ll> v(n);
	for(int i = 0; i < n; i++)
		cin >> v[i];

	int sz = sqrt(n)+1;
	vector<ll> blocks(sz+1, 0);

	while(m--){
		int t, x, y, val;
		cin >> t;		

		if(t == 1) {
			cin >> x >> y >> val;
		 	x--, y--;
		 	for(int i = x; i <= y; ) {
				
				if (i%sz == 0 && i+sz < y) {
					blocks[i/sz] += val;
					i += sz;
				} else {
					v[i++] += val;
				}
			}
			
		} else {
			cin >> x;
			x--;
			cout << (v[x]+blocks[x/sz]) << endl;
		}

		
	}
	return 0;
}
