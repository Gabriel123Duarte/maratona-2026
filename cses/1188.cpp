/*input 
001011
3
3 2 5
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
ll v[2][maxn];

struct node {
	ll prefix, suffix, subarray, size;
};

node tree[2][4*maxn];
node operator+ (const node a, const node b) {
	node ans;
	ans.prefix = a.prefix == a.size ? a.prefix + b.prefix : a.prefix;
	ans.suffix = b.suffix == b.size ? a.suffix + b.suffix : b.suffix;
	ans.subarray = max(a.subarray, max(b.subarray, a.suffix + b.prefix));
	ans.size = a.size + b.size;
	return ans;
}

void build(int id, int l, int r, int pos) {
	if(l == r){
		tree[pos][id].prefix = v[pos][l];
		tree[pos][id].suffix = v[pos][l];
		tree[pos][id].subarray = v[pos][l];
		tree[pos][id].size = 1;
		return;
	}
	int mid = (l+r)/2;
	build(id*2, l, mid, pos);
	build(id*2+1, mid+1, r, pos);
	tree[pos][id] = tree[pos][id*2] + tree[pos][id*2+1];
}

void update(int id, int l, int r, int x, int pos){
	if (r < x || l > x) return;
	if(l == r){
		tree[pos][id].prefix = v[pos][l];
		tree[pos][id].suffix = v[pos][l];
		tree[pos][id].subarray = v[pos][l];
		tree[pos][id].size = 1;
		return;
	}
	int mid = (l+r)/2;
	update(id*2, l, mid, x, pos);
	update(id*2+1, mid+1, r, x, pos);
	tree[pos][id] = tree[pos][id*2] + tree[pos][id*2+1];
}


int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	string s;
	cin >> s;
	int n = s.size();
	int m;
	cin >> m;
	for(int i = 0; i < n; i++){
		if(s[i] == '0'){
			v[0][i] = 1;
			v[1][i] = 0;
		} else {
			v[0][i] = 0;
			v[1][i] = 1;
		}

	}
	

	build(1, 0, n-1, 0);
	build(1, 0, n-1, 1);

	int x;
	while(m--){
		cin >> x;
		x--;
		if(v[0][x] == 1) {
			v[0][x] = 0;
			v[1][x] = 1;
		} else {
			v[0][x] = 1;
			v[1][x] = 0;
		}

		update(1, 0, n-1, x, 0);
		update(1, 0, n-1, x, 1);	
		cout << max(tree[0][1].subarray, tree[1][1].subarray) << ' ';
	}
	cout << endl;
	return 0;
}