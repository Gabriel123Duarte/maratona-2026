/*input 
4
add quiboaquinaehtop
add quiboaquinacura
find quiboa
find terraplana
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
int trie[maxn][30], words[maxn], cnt;

void add(string s) {
	int root = 1;
	for(auto c : s) {
		if(!trie[root][c-'a'])
			trie[root][c-'a'] = ++cnt;
		root = trie[root][c-'a'];
		words[root]++;

	}
}

int find(string s) {
	int root = 1, ans = 0;
	for(auto c : s){
		if(!trie[root][c-'a'])
			return 0;
		root = trie[root][c-'a'];
	}
	return words[root];
}


int main(){
	int n;
	cnt = 1;
	cin >> n;
	while(n--) {
		string a, b;
		cin >> a >> b;
		if(a == "add") add(b);
		else cout << find(b) << endl;
	}
	return 0;
}