/*input 
6 3
2
1
1
3
2
1
1 6
3 3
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
	freopen("bcount.in", "r", stdin);
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	
	int n, q;
	cin >> n >> q;
	int x;
	int pref[3][n+1];
	memset(pref, 0, sizeof pref);
	for(int i = 1; i <= n; i++){
		cin >> x;
		
		pref[0][i] = pref[0][i-1];
		pref[1][i] = pref[1][i-1];
		pref[2][i] = pref[2][i-1];
		pref[x-1][i] += 1;
	}
	freopen("bcount.out", "w", stdout);
	int u, v;
	while(q--){
		cin >> u >> v;
		printf("%d %d %d\n", pref[0][v]-pref[0][u-1], pref[1][v]-pref[1][u-1], pref[2][v]-pref[2][u-1]);
	}
	return 0;
}