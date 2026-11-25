/*input 
ababc
4
ab
abab
c
cb
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

#define maxn 1000100
const ll mod = 1e9+7;
int trie[maxn][26], term[maxn], cnt;
ll dp[maxn];

void add(string s){
	int root = 0;
	for(auto c : s){
		if(!trie[root][c-'a'])
			trie[root][c-'a'] = ++cnt;
		root = trie[root][c-'a'];
	}
	term[root]++;
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	string s, aux;
	cin >> s; 
	int n;
	cin >> n;
	for(int i = 0 ; i < n; i++){
		cin >> aux;
		add(aux);
	}
	n = s.size();
	dp[n] = 1;
	for(int i = n-1; i >= 0; i--){
		int root = 0;
		for(int j = i; j < n; j++) {
			if(!trie[root][s[j]-'a']) break;
			root = trie[root][s[j]-'a'];
			if(term[root])
				dp[i] += dp[j+1];
			dp[i] %= mod;
		}
	}
	cout << dp[0] << endl;
	return 0;
}