/*input 
5 8
########
#M..A..#
#.#.M#.#
#M#..#..
#.######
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
int dist[maxn][maxn], distMonsters[maxn][maxn], path[maxn][maxn];
int n, m;
int dx[] = {-1, 1, 0, 0};
int dy[] = {0, 0, -1, 1};

bool in(int i, int j){
	return !(i < 0 || i >= n || j < 0 || j >= m);
}

void bfs(){
	memset(distMonsters, -1, sizeof distMonsters);
	queue<ii> q;

	for(int i = 0; i < n; i++)
		for(int j = 0; j < m; j++)
			if(grid[i][j] == 'M'){
				q.push({i, j});
				distMonsters[i][j] = 0;
			}

	while(!q.empty()){
		int u = q.front().fst, v = q.front().snd;
		q.pop();

		for(int x = 0; x < 4; x++){
			int ni = u+dx[x], nj = v+dy[x];
			if(in(ni, nj) && grid[ni][nj] != '#' && distMonsters[ni][nj] == -1){
				distMonsters[ni][nj] = 1+distMonsters[u][v];
				q.push({ni, nj});
			}
		}
	}
}

ii bfs2(int x, int y){
	memset(dist, -1, sizeof dist);
	queue<ii> q;

	q.push({x, y});
	dist[x][y] = 0;


	while(!q.empty()){
		int u = q.front().fst, v = q.front().snd;
		q.pop();

		if(u == n-1 || u == 0 || v == m-1 || v == 0){
			return {u, v};
		}

		for(int x = 0; x < 4; x++){
			int ni = u+dx[x], nj = v+dy[x];
			if(in(ni, nj) && grid[ni][nj] != '#' && dist[ni][nj] == -1 && (distMonsters[ni][nj] == -1 || distMonsters[ni][nj] > 1+dist[u][v])){
				path[ni][nj] = x;
				dist[ni][nj] = 1+dist[u][v];
				q.push({ni, nj});
			}
		}
	}
	return {-1, -1};
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	cin >> n >> m;
	int x, y;
	for(int i = 0; i < n; i++)
		for(int j = 0; j < m; j++){
			cin >> grid[i][j];
			if(grid[i][j] == 'A'){
				x = i, y = j;
			}
		}

	bfs();
	ii ans = bfs2(x, y);
	if(ans.fst == -1){
		cout << "NO\n";
		return 0;
	}
	cout << "YES\n";
	cout << dist[ans.fst][ans.snd] << endl;

	int a = ans.fst, b = ans.snd;
	string resp = "";
	while(a != x || b != y) {
		if(path[a][b] == 0) resp += 'U';
		if(path[a][b] == 1) resp += 'D';
		if(path[a][b] == 2) resp += 'L';
		if(path[a][b] == 3) resp += 'R';
		int val = path[a][b];
		val = val == 0 ? 1 : val == 1 ? 0 : val == 2 ? 3 : 2;
		a += dx[val];
		b += dy[val];
	}
	reverse(all(resp));
	cout << resp << endl;
	return 0;
}