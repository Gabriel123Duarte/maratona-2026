/*input 
6 3
8 6 4 5 7 5
2 2
1 5 1
2 2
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
ll v[maxn];
ll tree[2][4*maxn];

void update(int id, int l, int r, int x, ll v, int pos){
	if (r < x || l > x) return;
	if(l == r){
		tree[pos][id] = v;
		return;
	}
	int mid = (l+r)/2;
	update(id*2, l, mid, x, v, pos);
	update(id*2+1, mid+1, r, x, v, pos);
	tree[pos][id] = min(tree[pos][id*2], tree[pos][id*2+1]);
}

ll get(int id, int l, int r, int x, int y, int pos){
	if(r < x || l > y) return 1LL<<60;
	if(l >= x && r <= y)
		return tree[pos][id];

	int mid = (l+r)/2;
	return min(get(id*2, l, mid, x, y, pos), get(id*2+1, mid+1, r, x, y, pos));	
}


int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n, m;
	cin >> n >> m;
	for(int i = 0; i < n; i++){
		cin >> v[i];
		update(1, 0, n-1, i, v[i]-(i+1), 0);
		update(1, 0, n-1, i, v[i]+(i+1), 1);

	}
	
	int x, y, z;
	while(m--){
		cin >> x >> y;
		if(x == 1){
			cin >> z;
			update(1, 0, n-1, y-1, z-y, 0);
			update(1, 0, n-1, y-1, z+y, 1);
		} else {
			cout << min(get(1, 0, n-1, 0, y-1, 0)+y, get(1, 0, n-1, y-1, n-1, 1)-y) << endl;
		}
		
	}
	return 0;
}