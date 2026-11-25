/*input 
aybabtu
3
bab
abc
ayba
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

int trie[maxn][26], term[maxn], failure[maxn], vis[maxn], cnt;
bitset<maxn> leaf[maxn];
void add(string s, int id){
	int node = 0;
	for(auto c : s){
		if(!trie[node][c-'a'])
			trie[node][c-'a'] = ++cnt;
		node = trie[node][c-'a'];
	}
	term[node] = 1;
	leaf[node].set(id);
}

void aho() {
	queue<int> q;
	for(int i = 0; i < 26; i++){
		if(trie[0][i]){
			failure[trie[0][i]] = 0;
			q.push(trie[0][i]);
		}
	}

	while(!q.empty()) {
		int u = q.front(); q.pop();

		for(int i = 0; i < 26; i++){
			if(trie[u][i]) {
				int v = failure[u];
				while(v && !trie[v][i])
					v = failure[v];
				v = trie[v][i];
				failure[trie[u][i]] = v;
				term[trie[u][i]] |= term[v];
				leaf[trie[u][i]] |= leaf[v];
				q.push(trie[u][i]);
			}
		}
	}

}

int next(int node, int c){
	while(node && !trie[node][c])
		node = failure[node];
	return trie[node][c];
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	string s;
	cin >> s;
	int n;
	cin >> n;
	string pat;
	for(int i = 0; i < n; i++){
		cin >> pat;
		add(pat, i);
	}

	aho();
	int node = 0;
	bitset<maxn> ans;

	for(char c : s){
		node = next(node, c-'a');
		ans |= leaf[node];
	}

	for(int i = 0; i < n; i++)
		cout << (ans.test(i) ? "YES\n" : "NO\n");
	return 0;
}