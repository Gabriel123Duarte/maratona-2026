/*input 
5 5
1 2
3 4
5 6
7 8
9 10
1 0 5 11
1 2 4 12
0 1 13 14
1 0 4 15
1 2 5 16
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

#define maxn 500010
ll const modn = 998244353;
ll tree[4*maxn];

void update(int id, int l, int r, int x, ll val) {
	if(r < x || r > x)
		return;
	if(l == r) {
		tree[id] = val;
		return;
	}
	
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n, m;
	cin >> n >> m;
	ll a, b;
	for(int i = 0; i < n; i++){
		cin >> a >> b;
		update(1, 0, n-1, i, (a*i + b)%modn);
	}
	return 0;
}