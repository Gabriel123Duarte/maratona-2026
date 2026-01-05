/*input 
3
0 2 9
2 0 2
9 2 0
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;
#define maxn 110
#define inf 1<<30
int g[maxn][maxn], n;
int removed[maxn][maxn];
int dist[maxn];

int dijkstra(int start, int end) {
	for(int i = 0; i < n; i++) dist[i] = inf;

	dist[start] = 0;
	priority_queue<ii, vector<ii>, greater<ii> > q;
	q.push({0, start});

	while(!q.empty()) {
		int v = q.top().second;
		int dv = q.top().first;
		q.pop();
		if(dv != dist[v]) continue;

		for(int i = 0; i < n; i++){
			if(removed[v][i]) continue;

			if(dist[v] + g[v][i] < dist[i]) {
				dist[i] = dist[v] + g[v][i];
				q.push({dist[i], i});
			}
		}
	}

	return dist[end];	
}	

int main(){
	cin >> n;
	for(int i = 0; i < n; i++)
		for(int j = 0; j < n; j++)
			cin >> g[i][j];	

	int ans = 0;
	bool bad = false;

	for(int i = 0; i < n && !bad; i++){
		for(int j = i+1; j < n; j++){
			removed[i][j] = 1;
			removed[j][i] = 1;
			int val = dijkstra(i, j);
			if(val < g[i][j]) {
				bad = true;
				break;
			}
			if (val == g[i][j]) ans++;

			removed[i][j] = 0;
			removed[j][i] = 0;
		}
	}

	if(bad) {
		cout << -1 << endl;
	} else {
		cout << ans << endl;
	}
	return 0;
}