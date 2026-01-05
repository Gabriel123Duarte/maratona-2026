/*input 
3
0 1
2 1
2 1
2
1 1
0 0
6
3 0
0 0
1 6
4 1
0 6
2 3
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
int g[10][10], tot[10];
int vis[10];

void dfs(int u) {
	vis[u] = 1;
	for(int i = 0; i < 7; i++)
		if(g[u][i] && !vis[i])
			dfs(i);
}

int main(){
	int teste = 1;
	int n;
	while(cin >> n, n) {
		cout << "Teste " << teste++ << endl;
		memset(g, 0, sizeof g);
		memset(tot, 0, sizeof tot);
		memset(vis, 0, sizeof vis);
		for(int i = 0; i < n; i++){
			int a, b;
			cin >> a >> b;
			tot[a]++;
			tot[b]++;
			g[a][b] = g[b][a] = 1;
		}
		int odds = 0;
		for(int i = 0; i <= 6; i++)
			odds += tot[i]&1;

		if(odds > 2) {
			cout << "nao\n\n";
			continue;
		}

		for(int i = 0; i < 7; i++)
			if(tot[i]){
				dfs(i);
				break;
			}

		bool ok = true;
		for(int i = 0; i < 7; i++)
			if(tot[i] && !vis[i])
				ok = false;

		puts(ok ? "sim\n" : "nao\n");

	}	
	return 0;
}