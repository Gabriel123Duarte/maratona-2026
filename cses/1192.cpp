/*input 
1 3
.#.

5 8
########
#..#...#
####.#.#
#..#...#
########
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;
int n, m;
int dx[] = {-1, 1, 0, 0};
int dy[] = {0, 0, -1, 1};
string grid[1010];

bool in(int i, int j){
	return !(i < 0 || i >= n || j < 0 || j >= m);
}

void dfs(int i, int j){
	grid[i][j] = '#';
	for(int x = 0; x < 4; x++){
		int ni = i+dx[x], nj = j + dy[x];
		if(in(ni, nj) && grid[ni][nj] == '.')
			dfs(ni, nj);
	}
}
	

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	cin >> n >> m;
	for(int i = 0; i < n; i++)
		cin >> grid[i];

	int ans = 0;
	for(int i = 0; i < n; i++)
		for(int j = 0; j < m; j++){
			// cout << i << " " << j << " " << grid[i][j] << endl;
			if(grid[i][j] == '.'){
				ans++;
				dfs(i, j);
			}
		}
	cout << ans << endl;
	return 0;
}