/*input 
7 2
AYBABTU
3 4
4 7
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
	char val;
	int weight, size;
	bool rev;
	Node *left, *right;
	Node(char c): val(c), weight(rand()), size(1), left(NULL), right(NULL), rev(false) {}
} *treap;

int size(Node *treap) {
	return treap ? treap->size : 0;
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
}

void split(Node *treap, Node* &left, Node* &right, int val) {\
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
	string s;
	cin >> s;

	for(auto c: s)
		merge(treap, treap, new Node(c));

	int l, r;
	while(m--){
		cin >> l >> r;
		Node *a, *b, *c, *d;
		split(treap, a, b, l-1);
		split(b, c, d, r-l+1);
		c->rev ^= 1;
		merge(treap, a, c);
		merge(treap, treap, d);
	}

	print(treap);
	
	cout << endl;
	return 0;
}