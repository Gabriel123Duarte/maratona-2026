/*input 
8 3
2 1 3 4 5 3 4 4
2 2 4
1 3 6
2 2 4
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
	int val;
	int weight, size;
	bool rev;
	ll sum;
	Node *left, *right;
	Node(int c): val(c), weight(rand()), size(1), left(NULL), right(NULL), rev(false), sum(c) {}
} *treap;

int size(Node *treap) {
	return treap ? treap->size : 0;
}

ll getSum(Node *treap){
	return treap ? treap->sum : 0;	
}

void push(Node* treap){
	if(!treap) { return; }
	if(treap->rev) {
		treap->rev = false;
		swap(treap->left, treap->right);
		if(treap->left) {
			treap->left->rev ^= 1;
		}
		if(treap->right) {
			treap->right->rev ^= 1;
		}
	}
}

void pull(Node *treap){
	if(!treap) 
		return;
	push(treap->left);
	push(treap->right);
	treap->size = 1 + size(treap->left) + size(treap->right);
	treap->sum = treap->val + getSum(treap->left) + getSum(treap->right);
}

void split(Node *treap, Node* &left, Node* &right, int val) {
	if(!treap) {
		left = right = NULL;
		return;
	}
	push(treap);
	if(size(treap->left) < val) {
		split(treap->right, treap->right, right, val - size(treap->left)-1);
		left = treap;
	} else {
		split(treap->left, left, treap->left, val);
		right = treap;
	}
	pull(treap);
}



void merge(Node *&treap, Node *left, Node *right) {
	push(left);
	push(right);
	if(!left){
		treap = right;
		return;
	}
	if(!right){
		treap = left;
		return;
	}

	if(left->weight < right->weight) {
		merge(left->right, left->right, right);
		treap = left;
	} else {
		merge(right->left, left, right->left);
		treap = right;
	}
	pull(treap);
}

void print(Node *treap){
	if(!treap) return;
	push(treap);
	print(treap->left);
	cout << treap->val;
	print(treap->right);
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n, m;
	cin >> n >> m;
	
	int x;
	for(int i = 0; i < n; i++){
		cin >> x;
		merge(treap, treap, new Node(x));
	}
		

	int t, l, r;
	while(m--){
		cin >> t >> l >> r;
		Node *a, *b, *c, *d;
		split(treap, a, b, l-1);
		split(b, c, d, r-l+1);

		if(t == 1) {
			c->rev ^= 1;
		} else {
			cout << getSum(c) << endl;
		}

		merge(treap, a, c);
		merge(treap, treap, d);		
	}

	// print(treap);
	
	// cout << endl;
	return 0;
}