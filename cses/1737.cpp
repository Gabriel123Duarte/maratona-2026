/*input 
5 6
2 3 1 2 5
3 1
2 1 1 5
2 2 1 5
1 2 2 5
2 1 1 5
2 2 1 5
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

struct Node {
	ll val;
	Node *left, *right;
	Node() {}
	Node(ll val) : val(val) {}
	Node(Node *cp) : left(cp->left), right(cp->right), val(cp->val)  {} 
	Node(Node *a, Node *b){
		left = a;
		right = b;
		val = 0;
		if(left)
			val += left->val;
		if(right)
			val += right->val;

	}
};

Node *roots[200010];
int cnt;

Node* build(int l, int r, vector<int>&arr){
	if(l == r){
		return new Node(arr[l]);
	}
	int mid = (l+r)/2;
	return new Node(build(l, mid, arr), build(mid+1, r, arr));
}

ll get(Node *tree, int l, int r, int x, int y){
	if(l > y || r < x) 
		return 0;
	if(l >= x && r <= y)
		return tree->val;
	int mid = (l+r)/2;
	return get(tree->left, l, mid, x, y) + get(tree->right, mid+1, r, x, y);	
}

Node* update(Node *tree, int l, int r, int x, int val){
	if(l == r){
		return new Node(val);
	}

	int mid = (l+r)/2;
	if(x <= mid)
		return new Node(update(tree->left, l, mid, x, val), tree->right);
	else
		return new Node(tree->left, update(tree->right, mid+1, r, x, val));
		
}



int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n, q;
	cin >> n >> q;
	vector<int> v(n);
	for(int &x : v) cin >> x;

	cnt = 1;
	
	roots[cnt++] = build(0, n-1, v);
	
	int type, a, b, k, x;
	
	while(q--){
		cin >> type;
		if(type == 1) {
			cin >> k >> x >> a;
			roots[k] = update(roots[k], 0, n-1, x-1, a);

		} else if(type == 2) {
			cin >> k >> a >> b;
			a--, b--;
			cout << get(roots[k], 0, n-1, a, b) << endl;

		} else {
			cin >> k;
			roots[cnt++] = new Node(roots[k]);
		}
	}

	return 0;
}