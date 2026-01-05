/*input 

4
1 1
1 1
2 2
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
#define maxn 100010
int parent[maxn], nxt[maxn], tail[maxn], alive[maxn];

int main(){
	int n;
	cin >> n;

	parent[1] = 0;
	nxt[1] = 0;
	tail[1] = 1;
	alive[1] = 1;
	int cur = 1;

	int id = 1;
	int x, y;
	while(n--){
		cin >> x >> y;
		if (x == 1) {
			int c = ++id;
			alive[c] = 1;
			parent[c] = y;

			int old = tail[y];
			nxt[c] = nxt[old];
			nxt[old] = c;

			tail[c] = c;
			tail[y] = c;
			int u = parent[y];
			while(u != 0 && tail[u] == old){
				tail[u] = c;
				u = parent[u];
			}

		} else {
			alive[y] = 0;
			if(y == cur) {
				while(cur != 0 && !alive[cur])
					cur = nxt[cur];
			}
			cout << cur << endl;
		}
	}

	return 0;
}