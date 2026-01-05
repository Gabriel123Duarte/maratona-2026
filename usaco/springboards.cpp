/*input 
3 2
0 1 0 2
1 2 2 3
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

#define maxn 200010

struct point {
	int x, y;
	int id;
	bool start;
	point(int x, int y, int id, bool start) : x(x), y(y), id(id), start(start) {}
	bool operator<(const point b) const {
		return x != b.x ? x < b.x : y < b.y;
	}
};



int tree[4*maxn], dp[maxn];
void update(int id, int l, int r, int x, int val){
	if(l > x || r < x) return;
	if(l == r) {
		tree[id] = min(tree[id], val);
		return;
	}
	int mid = (l+r)/2;
	update(id*2, l, mid, x, val);
	update(id*2+1, mid+1, r, x, val);
	tree[id] = min(tree[id*2], tree[id*2+1]);
}

int get(int id, int l, int r, int x, int y){
	if( l > y || r < x)
		return 1<<30;
	if(l >= x && r <= y)
		return tree[id];
	int mid = (l+r)/2;
	return min(get(id*2, l, mid, x, y), get(id*2+1, mid+1, r, x, y));
}
int main(){
	freopen("boards.in", "r", stdin);
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	
	int a, b, c, d;
	int n, p;

	vector<point> points;

	cin >> n >> p;
	map<int, int> mp;
	for(int i = 0; i < p; i++){
		cin >> a >> b >> c >> d;
		points.pb(point(a, b, i, true));
		points.pb(point(c, d, i, false));
		mp[b] = 1;
		mp[d] = 1;
	}

	int id = 0;
	for(auto &m : mp)
		m.snd = id++;

	int ans = 2*n;
	sort(all(points));
	dp[0] = 0;
	n = id;
	for(int i = 0; i < points.size(); i++){
		if(points[i].start) {
			dp[points[i].id] = points[i].x + points[i].y + get(1, 0, n-1, 0, mp[points[i].y]+1);
		} else {
			update(1, 0, n-1, mp[points[i].y], dp[points[i].id] - points[i].x - points[i].y);
		}
		
	}
	freopen("boards.out", "w", stdout);
	ans += get(1, 0, n-1, 0, n-1);
	cout << ans << endl;
	return 0;		
}