/*input 
4 3
.*..
*.**
**..
****
2 2 3 4
3 1 3 1
1 1 2 2

*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

int g[1010][1010];

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n, m;
	cin >> n >> m;

	string s;

	for(int i = 1; i <= n; i++){
		cin >> s;
		for(int j = 1; j <= n; j++){
			g[i][j] = s[j-1] == '*';
		}
	}

	for(int i = 1; i <= n; i++)
		for(int j = 1; j <= n; j++)
			g[i][j] = g[i][j] + g[i][j-1] + g[i-1][j] - g[i-1][j-1];

	int a, b, c, d;
	while(m--){
		cin >> a >> b >> c >> d;
		int ans = g[c][d] - g[a-1][d] - g[c][b-1] + g[a-1][b-1];
		cout << ans << endl;
	}

	return 0;
}