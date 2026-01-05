/*input 
4 1
8 8 8 8
1 7 3
5 3
1 2 3 4 5
1 3 4
2 6 3
3 4 1
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;
#define maxn 300010
vector<int> tree[4*maxn];
int v[maxn];

vector<int> merge(vector<int> &a, vector<int> &b) {
	vector<int> ans;
	int i = 0, j = 0;
	while(i < a.size() || j < b.size()) {
		if(i < a.size() && j < b.size()) {
			if(a[i] < b[j])
				ans.pb(a[i++]);
			else
				ans.pb(b[j++]);
		} else if(i < a.size()) {
			ans.pb(a[i++]);
		} else {
			ans.pb(b[j++]);
		}
	}
	return ans;
}

void build(int id, int l, int r){
	if(l == r) {
		tree[id].pb(v[l]);
		return;
	}
	int mid = (l+r)/2;
	build(id*2, l, mid);
	build(id*2+1, mid+1, r);
	tree[id] = merge(tree[id*2], tree[id*2+1]);
}

int get(int id, int l, int r, int x, int y, int val) {
	if (r < x || l > y)
		return 0;
	if(l >= x && r <= y) {
	   	auto it = lower_bound(all(tree[id]), val);
    	return distance(it, end(tree[id]));
	}
	int mid = (l+r)/2;
	return get(id*2, l, mid, x, y, val) + get(id*2+1, mid+1, r, x, y, val);
}


int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);int n, m;
	cin >> n >> m;
	for(int i = 0; i < n; i++)
		cin >> v[i];
	build(1, 0, n-1);
	int a, b, c;

	while(m--){
		cin >> a >> b >> c;
		a--;
		if(v[a] >= b) {
			cout << "0\n";
		} else {
			cout << get(1, 0, n-1, a+1, min(a+c, n-1), b) << endl;
		}
	}
	return 0;
}