/*input 
1 5
1 3 20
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
#define inf (1<<30)
int v[maxn], n, s;
ll tree[4*maxn];

void update(int id, int l, int r, int x, int val) {
	if(x < l || x > r)
		return;
	if(l == r){
		tree[id] = val;
		return;
	}
	int mid = (l+r)/2;
	update(id*2, l, mid, x, val);
	update(id*2+1, mid+1, r, x, val);
	tree[id] = max(tree[id*2], tree[id*2+1]);
}

ll get(int id, int l, int r, int x, int y){
	if(r < x || l > y)
		return 0;
	if(l >= x && r <= y)
		return tree[id];
	int mid = (l+r)/2;
	return max(get(id*2, l, mid, x, y), get(id*2+1, mid+1, r, x, y));
}

int main(){
	cin.tie(nullptr);
	ios::sync_with_stdio(false);
	cin >> n >> s;

	vector<int> L(n), R(n), C(n);
	vector<int> coords;

	for(int i = 0; i < n; i++){
		cin >> L[i] >> R[i] >> C[i];
		coords.pb(L[i]);
		coords.pb(R[i]+1);
	}

	sort(all(coords));
	coords.erase(unique(all(coords)), coords.end());
	int m = coords.size();

	vector<vector<int>> starts(m);

	for(int i = 0; i < n; i++) {
		int idx = lower_bound(all(coords), L[i]) - coords.begin();
		starts[idx].pb(i);
	}

	vector<ll> dp(m+1, 0);
	for(int k = m-1; k >= 0; k--){
		ll ans = dp[k+1];

		for(int next: starts[k]) {
			int lq = L[next]+1;
			int rq = R[next]+1;

			int Lpos = lower_bound(all(coords), lq)-coords.begin();
			int Rpos = lower_bound(all(coords), rq)-coords.begin();

			if (Lpos <= Rpos && Lpos < m && Rpos >= 0) {
				ll candidate = get(1, 0, m, Lpos, Rpos);
				ll val = candidate - s * (L[next]-1) - C[next];
				ans = max(ans, val);
			}
		}
		dp[k] = ans;

		update(1, 0, m, k, dp[k] + s * (coords[k]-1));
	}
	cout << dp[0] << endl;
	return 0;
}