/*input 
10 10
5
8 6 8
7 8 10
8 10 3
9 5 4
9 7 10
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

#define MAXN 1010
int n, m;


ll bit[4][MAXN + 50][MAXN + 50];

void update(int node, int x, int y, ll v){
	for(; x <= MAXN; x +=x&-x)
	for(int j = y; j <= MAXN; j+=j&-j)
	bit[node][x][j] += v;
}

ll query(int node, int x, int y){
	ll ans = 0;
	for(; x; x-=x&-x)
	for(int j = y; j; j-=j&-j)
	ans += bit[node][x][j];
	return ans;
}

void updateSubMatrix(int x1, int y1, int x2, int y2, ll val){
	update(0, x1, y1, val);
	update(0, x1, y2 + 1, -val);
	update(0, x2 + 1, y1, -val);	
	update(0, x2+1, y2+1, val);
	
	update(1, x1, y1, val*(1-y1));
	update(1, x1, y2+1, val*y2);
	update(1, x2+1, y1, val*(y1-1));
	update(1, x2+1, y2+1, -val*y2);
	
	update(2, x1, y1, val*(1-x1));
	update(2, x1, y2+1, (x1-1)*val);
	update(2, x2+1, y1, val*x2);
	update(2, x2+1, y2+1, -x2*val);
	
	update(3, x1, y1, (x1-1)*(y1-1)*val);
	update(3, x1, y2+1, -y2*(x1-1)*val);
	update(3, x2+1, y1, -x2*(y1-1)*val);
	update(3, x2+1, y2+1, x2*y2*val);
}

ll queryPoint(int x, int y){
	return query(0, x, y) * x * y + query(1, x, y) * x + query(2, x, y) * y + query(3, x, y);
}

ll querySubMatrix(int x1, int y1, int x2, int y2){
	return queryPoint(x2, y2) - queryPoint(x1 - 1, y2) - queryPoint(x2, y1 - 1) + queryPoint(x1 - 1, y1 - 1);
}


int main(){
	cin >> n >> m;
	int s;
	cin >> s;
	int x, y, z;
	while(s--){
		cin >> x >> y >> z;
		updateSubMatrix(max(1, x-z), max(1, y-z), min(n, x+z), min(m, y+z), 1);
	}
	unordered_map<int, int> mp;
	ll ans = 0;
	for(int i = 1; i <= n; i++)
		for(int j = 1; j <= m; j++)
			mp[querySubMatrix(i, j, i, j)]++;
	for(auto &x : mp)
		ans += x.fst*x.snd;
	cout << ans / (n*m) << endl;
	return 0;
}