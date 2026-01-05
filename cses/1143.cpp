/*input 
8 5
3 2 4 1 5 5 2 6
4 4 7 1 1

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
int v[maxn], tree[4*maxn];

void build(int id, int l, int r){
	if(l == r){
		tree[id] = v[l];
		return;
	}
	int mid = (l+r)/2;
	build(id*2, l, mid);
	build(id*2+1, mid+1, r);
	tree[id] = max(tree[id*2], tree[id*2+1]);
}

void get(int id, int l, int r, int val){
	if(l == r){
		tree[id] -= val;
		cout << (l+1) << " ";
	} else {
		int mid = (l+r)/2;
		if(tree[id*2] >= val) 
			get(id*2, l, mid, val);
		else
			get(id*2+1, mid+1, r, val);
		tree[id] = max(tree[id*2], tree[id*2+1]);	
	}	
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n, m;
	cin >> n >> m;
	for(int i = 0; i < n; i++)
		cin >> v[i];
	build(1, 0, n-1);
	while(m--){
		int x;
		cin >> x;
		if(tree[1] < x)
			cout << "0 ";
		else
			get(1, 0, n-1, x);
	}
	cout << endl;
	return 0;
}