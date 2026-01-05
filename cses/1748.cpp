/*input 
3
2 1 3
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
ll const mod = 1e9+7;

ll tree[4*maxn];

void update(int id, int l, int r, int x, ll v){
	if(l > x || r < x) return;
	if(l == r){
		tree[id] = (tree[id]+v) % mod;
		return;
	}
	int mid = (l+r)/2;
	update(id*2, l, mid, x, v);
	update(id*2+1, mid+1, r, x, v);
	tree[id] = tree[id*2] + tree[id*2+1];
	tree[id] %= mod;
}

int get(int id, int l, int r, int x, int y){
	if(l > y || r < x)
		return 0;
	if(l >= x && r <= y)
		return tree[id];
	int mid = (l+r)/2;
	return (get(id*2, l, mid, x, y) + get(id*2+1, mid+1, r, x, y))%mod;
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n;
	cin >> n;
	map<int, int> mp;
	vector<int> v(n);
	for(int i = 0; i < n; i++){
		cin >> v[i];
		mp[v[i]] = 1;
	}

	int id = 0;
	for(auto &x: mp)
		x.snd = id++;
	id++;

	ll resp = 0;
	for(int i = n -1; i >= 0; i--){
		int x = mp[v[i]];

		ll ans = get(1, 0, id-1, x+1, id-1);
		ans = (1+ans)%mod;
		resp += ans;
		resp %= mod;
		update(1, 0, id-1, x, ans);
	}
	cout << resp << endl;
	return 0;
}