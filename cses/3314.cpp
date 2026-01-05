/*input 
10
20 15 17 35 25 40 12 19 13 12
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
	if(l == r){
		tree[id] = 1<<30;
		return;
	}
	int mid = (l+r)/2;
	build(id*2, l, mid);
	build(id*2+1, mid+1, r);
	tree[id] = 1<<30;
}

void update(int id, int l, int r, int x, int v){
	if(l > x || r < x)
		return;
	if (l == r) {
		tree[id] = v;
		return;
	}
	int mid = (l+r)/2;
	update(id*2, l, mid, x, v);
	update(id*2+1, mid+1, r, x, v);
	tree[id] = min(tree[id*2], tree[id*2+1]);
}

int get(int id, int l, int r, int x, int y){
	if(l > y || r < x) return 1<<30;
	if(l >= x && r <= y)
		return tree[id];
	int mid = (l+r)/2;
	return min(get(id*2, l, mid, x, y), get(id*2+1, mid+1, r, x, y));
}


int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n;
	cin >> n;
	vector<int> h(n);
	map<int, int> mp;
	for(auto &x : h) {
		cin >> x;
		mp[x] = 1;
	}

	int id = 0;
	for(auto &m : mp)
		m.snd = id++;

	id++;
	build(1, 0, id-1);
	update(1, 0, id-1, id-1, id-1);
	
	int ans = 0;
	
	for(int i = n-1; i >= 0; i--){

		int v = mp[h[i]];
		// printf("Dando get em %d %d %d\n", h[i], v+1, id-1);
		int pos = get(1, 0, id-1, v+1, id-1);
		
		
		// cout << i << " " << pos << endl;
		ans = max(ans, pos-i+1);
		// st.insert({h[i], i});
		update(1, 0, id-1, v, i);

	}

	cout << ans << endl;
	return 0;
}