/*input 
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

int dx[] = {-1, -1, 1, 1, -2, 2, -2, 2};
int dy[] = {-2, 2, -2, 2, 1, 1, -1, -1};

bool in(int i, int j){
	return !(i < 0 || i >= 8 || j < 0 || j >= 8);
}

int count(vector<vector<int>> &g, int x, int y){
	int ans = 0;
	for(int i = 0; i < 8; i++){
		int nx = dx[i]+x;
		int ny = dy[i]+y;
		if(in(nx, ny) && g[nx][ny] == -1)
			ans++;
	}
	return ans;
}


vector<vector<int>> getMoves(vector<vector<int>> &g, int x, int y){
	vector<vector<int>> list;
	for(int i = 0; i < 8; i++){
		int nx = dx[i]+x;
		int ny = dy[i]+y;
		if(in(nx, ny) && g[nx][ny] == -1) {
			int options = count(g, nx, ny);
			list.pb({options, i});
			
		}
	}
	sort(all(list));
	return list;
}


bool dfs(int x, int y, int filled, vector<vector<int>> &grid) {
	if(filled == 64) {
		for(int i = 0; i < 8; i++){
			for(int j = 0; j < 8; j++)
				cout << grid[i][j] << " ";
			cout << endl;
		}
		return true;
	}

	auto moves = getMoves(grid, x, y);
	for(auto move : moves) {
		int dir = move[1];
		int nx = x + dx[dir];
		int ny = y + dy[dir];
		grid[nx][ny] = filled+1;
		if(dfs(nx, ny, filled+1, grid)) {
			return true;
		}
		grid[nx][ny] = -1;

	}

	return false;
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int x, y;
	cin >> y >> x;
	vector<vector<int> > g(8, vector<int>(8, -1));
	g[x-1][y-1] = 1;
	dfs(x-1, y-1, 1, g);
	return 0;
}