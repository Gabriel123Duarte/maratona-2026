/*input 
5
2 4 0
1 0
0
5 3 0
4 0
6
6 0
6 0
6 0
6 0
6 0
0
0
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

int g[25], n, ans;

void solve(int v, int bit, int cnt) {
	if(v == n){
		ans = max(ans, cnt);
		return;
	}

	if((bit & g[v]) == 0)
		solve(v+1, bit | (1<<v), cnt+1);
	solve(v+1, bit, cnt);
}

int main(){
	ios::sync_with_stdio(false); cin.tie(NULL);
	int t = 1;
	while(cin >> n, n) {
		// if (t != 1)
		// 	cout << "\n";
		cout << "Teste " <<(t++) << endl;

		memset(g, 0, sizeof g);	
		for(int i = 0; i < n; i++) {
			int v;
			while(cin >> v, v) {
				v--;
				g[i] |= 1<<v;
				g[v] |= 1<<i;
			}
		}
		ans = 0;
		solve(0, 0, 0);
		cout << ans << endl << endl;
	}
	return 0;
}