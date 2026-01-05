/*input 
8
2 1
7 1
7 4
3 4
3 2
5 2
5 6
2 6
2 1
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;
#define maxn 2005

int dx[] = {1,-1,0,0};
int dy[] = {0,0,1,-1};
int grid[maxn][maxn];
bool vis[maxn][maxn];
int area;
bool board;

void dfs(int x, int y) {
	vis[x][y] = 1;
	printf("%d %d\n", x, y);
	area++;
	if (x == 0 || x == maxn-1 || y == 0 || y == maxn-1) 
		board = true;

	for(int k = 0; k < 4; k++){
		int nx = x + dx[k];
		int ny = y + dy[k];
		if (nx < 0 || ny < 0 || nx >= maxn || ny >= maxn) continue;

		if(grid[nx][ny] == 1) continue;
		if(vis[nx][ny]) continue;
		dfs(nx, ny);
	}
}

void bfs(int x, int y){
	queue<ii> q;
	q.push({x, y});
	vis[x][y] = 1;
	while(!q.empty()) {
		auto [x, y] = q.front();
		q.pop();

		area++;
		if (x == 0 || x == maxn-1 || y == 0 || y == maxn-1) 
			board = true;

		for(int k = 0; k < 4; k++){
			int nx = x + dx[k];
			int ny = y + dy[k];
			if (nx < 0 || ny < 0 || nx >= maxn || ny >= maxn) continue;

			if(grid[nx][ny] == 1) continue;
			if(vis[nx][ny]) continue;
			vis[nx][ny] = 1;
			q.push({nx, ny});
		}
	}
}

int main(){
	int n;
	cin >> n;
	int x, y;
	cin >> x >> y;

	x *= 2;
	y *= 2;

	int px = x, py = y;
	for(int i = 0; i < n; i++){
		cin >> x >> y;
		x *= 2;
		y *= 2;

		int dx = (x > px ? 1 : x < px ? -1 : 0);
		int dy = (y > py ? 1 : y < py ? -1 : 0);

		int cx = px, cy = py;
		
		while(cx != x || cy != y) {
			grid[cx][cy] = 1;
			cx += dx;
			cy += dy;
		}
		grid[x][y] = 1;

		px = x;
		py = y;
	}

	int ans = 0;	

	for(int i = 0; i < maxn; i++)
		for(int j = 0; j < maxn; j++){
			if(!vis[i][j] && grid[i][j] == 0) {
				area = 0;
				board = false;
				bfs(i, j);

				if(!board)
					ans = max(ans, area);
			}
		}
	cout << ans/4 << endl;
	return 0;
}