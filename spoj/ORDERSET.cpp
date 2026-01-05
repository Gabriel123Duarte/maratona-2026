/*input 
8
I -1
I -1
I 2
C 0
K 2
D -1
K 1
K 2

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

void update(int id, int l, int r, int x, int val) {
	if(r < x || l > x)
		return;
	if(l == r){
		tree[id] = val;
		return;
	}
	int mid = (l+r)/2;
	update(id*2, l, mid, x, val);
	update(id*2+1, mid+1, r, x, val);
	tree[id] = tree[id*2] + tree[id*2+1];
}

int kth(int id, int l, int r, int k) {

	if(l == r){
		return l;
	}
	int mid = (l+r)/2;
	if(tree[id*2] >= k) 
		return kth(id*2, l, mid, k);
	else
		return kth(id*2+1, mid+1, r, k-tree[id*2]);
}

int count(int id, int l, int r, int x) {
	if (r <= x)
		return tree[id];
	if(l > x)
		return 0;
	if(l == r){
		return tree[id];
	}
	int mid = (l+r)/2;
	return count(id*2, l, mid, x) + count(id*2+1, mid+1, r, x);
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int q;
	cin >> q;
	vector<pair<char, int>> queries;
	map<int, int> ids, idsRev;
	char c;
	int x;
	for(int i = 0; i < q; i++){
		cin >> c >> x;
		ids[x] = 1;

		queries.pb({c, x});
	}

	int id = 1;
	for(auto &i: ids){
		idsRev[id] = i.fst;
		i.snd = id++;
	}
	int n = id;
	for (auto &[c, x]: queries){
		if(c != 'K')
			x = ids[x];
	
		if (c == 'I')
			update(1, 0, n-1, x, 1);
		else if(c == 'D')
			update(1, 0, n-1, x, 0);
		else if(c == 'C')
			cout << count(1, 0, n-1, x-1) << endl;
		else {
			if(x > tree[1]) cout << "invalid\n";
			else cout << idsRev[kth(1, 0, n-1, x)] << endl;

		}

		
	}

	return 0;
}