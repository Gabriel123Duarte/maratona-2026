/*input 
5 8
########
#.A#...#
#.##.#B#
#......#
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

#define maxn 1010
char grid[maxn][maxn];
int dist[maxn][maxn], path[maxn][maxn];
int n, m;
int dx[] = {-1, 1, 0, 0};
int dy[] = {0, 0, -1, 1};

bool in(int i, int j){
	return !(i < 0 || i >= n || j < 0 || j >= m);
}


int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	cin >> n >> m;
	int x, y, a, b;
	for(int i = 0; i < n; i++){
		for(int j = 0; j < m; j++){
			cin >> grid[i][j];
			if(grid[i][j] == 'A'){
				x = i, y = j;
			} else if(grid[i][j] == 'B') {
				a = i, b = j;
			}
		}
	}
	memset(dist, -1, sizeof dist);
	dist[x][y] = 0;
	queue<ii> q;
	q.push({x, y});
	while(!q.empty()) {
		int i = q.front().fst, j = q.front().snd;
		q.pop();
		if(i == a && j == b)
			break;
		for(int x = 0; x < 4; x++){
			int ni = i+dx[x], nj = j+dy[x];
			if(in(ni, nj) && dist[ni][nj] == -1 && (grid[ni][nj] == '.' || grid[ni][nj] == 'B')){
				path[ni][nj] = x;
				dist[ni][nj] = 1+dist[i][j];
				q.push({ni, nj});
			}
		}
	}

	if(dist[a][b] == -1) {
		cout << "NO\n";
		return 0;
	}
	cout << "YES\n";
	cout << dist[a][b] << endl;

	string ans = "";
	while(a != x || b != y) {
		if(path[a][b] == 0) ans += 'U';
		if(path[a][b] == 1) ans += 'D';
		if(path[a][b] == 2) ans += 'L';
		if(path[a][b] == 3) ans += 'R';
		int val = path[a][b];
		val = val == 0 ? 1 : val == 1 ? 0 : val == 2 ? 3 : 2;
		a += dx[val];
		b += dy[val];
	}
	reverse(all(ans));
	cout << ans << endl;
	return 0;
}