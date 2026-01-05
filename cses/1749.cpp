/*input 
10
2 4 9 7 3 1 1 2 6 4
1 7 6 6 6 3 1 2 1 1

5
2 6 1 4 2
3 1 3 1 1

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
int tree[4*maxn];

void build(int id, int l, int r){
	if(l == r) {
		tree[id] = 1;
		return;
	}
	int mid = (l+r)/2;
	build(id*2, l, mid);
	build(id*2+1, mid+1, r);
	tree[id] = tree[id*2] + tree[id*2+1];
}

void update(int id, int l, int r, int v){
	if(l > v || r < v) return;
	if(l == r){
		tree[id] = 0;
		return;
	}
	int mid = (l+r)/2;
	update(id*2, l, mid, v);
	update(id*2+1, mid+1, r, v);
	tree[id] = tree[id*2] + tree[id*2+1];
}

int get(int id, int l, int r, int x, int y){
	if(l > y || r < x)
		return 0;
	if(l >= x && r <= y)
		return tree[id];

	int mid = (l+r)/2;
	return get(id*2, l, mid, x, y)+get(id*2+1, mid+1, r, x, y);
}


int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n;
	cin >> n;
	vector<int> v(n);
	for(int &x : v)
		cin >> x;

	build(1, 0, n-1);
	int x;
	for(int i = 0; i < n; i++){
		cin >> x;
		
		int pos = 0;
		int l = 0, r = n-1;
		while(l <= r){
			int mid = (l+r)/2;
			// printf("Testando %d %d %d %d\n", 0, mid, x, get(1, 0, n-1, 0, mid));
			if(get(1, 0, n-1, 0, mid) >= x) {
				pos = mid;
				r = mid-1;
			} else {
				l = mid+1;
			}
		}

		
		cout << v[pos] << " ";
		// cout << v[pos] << endl;
		update(1, 0, n-1, pos);
	}
	cout << endl;

	return 0;
}