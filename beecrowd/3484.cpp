/*input 
9
130 120 140 115 125 135 145 142 138
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

int level[500];
int maxLevel;

struct node {
	node *left, *right;
	int val;
	node (int v) {
		val = v;
		left = right = NULL;
	}
};

node* add(node *root, int val) {
	if(root == NULL){
		root = new node(val);
		return root;
	}

	if(val < root->val) 
		root->left = add(root->left, val);
	else
		root->right = add(root->right, val);
	return root;
}

void solve(node *root, int lvl){
	if(!root) return;
	maxLevel = max(maxLevel, lvl);
	if(level[lvl] == -1)
		level[lvl] = root->val;
	level[lvl] = min(level[lvl], root->val);
	solve(root->left, lvl+1);
	solve(root->right, lvl+1);
}

int main(){
	int n;
	cin >> n;
	node *root = NULL;
	while(n--){
		int x;
		cin >> x;
		root = add(root, x);
	}

	memset(level, -1, sizeof level);
	solve(root, 0);
	for(int i = 0; i <= maxLevel; i++)
		cout << i << " " << level[i] << endl;
	return 0;
}