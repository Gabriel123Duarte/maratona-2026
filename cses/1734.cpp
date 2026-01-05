/*input 
5 3
3 2 3 1 2
1 3
2 4
1 5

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

struct Node {
	int val;
	Node *l, *r;
	Node() : val(0), l(nullptr), r(nullptr) {}
} *root;

void update(Node *cur, Node *prev, int l, int r, int x, int v){
	if(l == r){
		cur->val = v;
		return;
	}

}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n, m;
	cin >> n >> m;
	vector<int> v(n), vals;
	for(int i = 0; i < n; i++){
		cin >> v[i];
		vals.pb(v[i]);
	}

	sort(all(vals));
	vals.erase(unique(all(vals)), vals.end());

	for(int i = 0; i < n; i++){
		int id = upper_bound(all(vals), v[i])-vals.begin();
		v[i] = id;
	}

	
	return 0;
}