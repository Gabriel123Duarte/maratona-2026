/*input 
6 6
1 3
6 2
4 3
1 6
5 1
6 4
*/

#include <bits/stdc++.h>
#include <algorithm>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;
#define maxn 100010
int n, m;
int g[10][10];
int deg[maxn];

int main(){
		
	cin >> n >> m;

	if(n >= 6) {
    	cout << "Festa bunita, festa formosa.\n";
    	return 0;
	}


	for(int i = 0; i < m; i++) {
		int a, b;
		cin >> a >> b;
		a--, b--;
		g[a][b] = g[b][a] = 1;
	}

	for(int i = 0; i < n; i++){
		for(int j = i+1; j < n; j++) {
			for(int k = j+1; k < n; k++) {
				if(g[i][j] && g[i][k] && g[j][k]) {
    				cout << "Festa bunita, festa formosa.\n";					
					return 0;
				} else if(!g[i][j] && !g[i][k] && !g[j][k]) {
    				cout << "Festa bunita, festa formosa.\n";					
					return 0;
				}
			}
		}
	}

    cout << "Role torto.\n";    		
 

	return 0;
}