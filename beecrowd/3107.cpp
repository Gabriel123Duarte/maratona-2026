/*input 
3 6
3 4 5
1 3
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;
#define maxn 1000010
#define inf 1<<30
int n, m, x, y;
vector<int> v;
int jumps[maxn][2];
int dp[maxn][2];
int tree[4*maxn][2];

void build(int idx, int l, int r) {
	if(l == r){
		tree[idx][0] = tree[idx][1] = inf;
		return;
	}
	int mid = (l+r)/2;
	build(idx*2, l, mid);
	build(idx*2+1, mid+1, r);
}

void update(int idx, int l, int r, int t, int i, int val) {
	if(l==r){
		tree[idx][t] = val;
		return;
	}
	int mid = (l+r)/2;
	if(i <= mid)
		update(idx*2, l, mid, t, i, val);
	else
		update(idx*2+1, mid+1, r, t, i, val);
	tree[idx][t] = min(tree[idx*2][t], tree[idx*2+1][t]);
}

int get(int idx, int l, int r, int t, int i, int j) {
	if(j < l || r < i)
		return inf;
	if(i <= l && r <= j)
		return tree[idx][t];	
	int mid = (l+r)/2;
	return min(get(idx*2, l, mid, t, i, j), get(idx*2+1, mid+1, r, t, i, j));
}


int main(){
	ios::sync_with_stdio(false);
	cin.tie(NULL);

	cin >> n >> m;
	v.pb(1);
	
	for(int i = 0; i < n; i++){
		int x;

		cin >> x;
		v.pb(x);
	}
	v.pb(m);
	n = v.size();
	cin >> x >> y;

	for(int i = 0; i < n-1; i++){
		auto it = upper_bound(all(v), v[i]+x);

		if(it == v.end()) {
			jumps[i][0] = n-1;
		} else {
			it--;
			jumps[i][0] = distance(v.begin(), it);
		}
		it = upper_bound(all(v), v[i]+y);

		if(it == v.end()) {
			jumps[i][1] = n-1;
		} else {
			it--;
			jumps[i][1] = distance(v.begin(), it);
		}		
	}

	build(1, 0, n-1);
	update(1, 0, n-1, 0, n-1, 0);
	update(1, 0, n-1, 1, n-1, 0);


	for(int i = n-2; i >= 0; i--) {
		dp[i][0] = 1 + min(get(1, 0, n-1, 0, i, jumps[i][0]), get(1, 0, n-1, 1, i, jumps[i][0]));
		dp[i][1] = 1 + get(1, 0, n-1, 0, i, jumps[i][1]);

		update(1, 0, n-1, 0, i, dp[i][0]);
		update(1, 0, n-1, 1, i, dp[i][1]);

	}


	if(dp[0][0] >= inf && dp[0][1] >= inf)
		cout << "-1\n";
	else
		cout << min(dp[0][0],dp[0][1]) << endl;

	return 0;
}