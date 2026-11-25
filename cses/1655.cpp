/*input 
2 
1 2
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

#define maxn 4000010
int trie[maxn][2], val[maxn], cnt;

void add(int num) {
	int node = 0;
	for(int i = 31; i >= 0; i--){
		bool bit = num&(1<<i);
		if(!trie[node][bit])
			trie[node][bit] = ++cnt;
		node = trie[node][bit];
	}
	val[node] = num;
}

int find(int num){
	int node = 0;
	for(int i = 31; i >= 0; i--){
		bool bit = num&(1<<i);
		if(trie[node][bit^1])
			node = trie[node][bit^1];
		else
			node = trie[node][bit];
	}
	return num^val[node];
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n;
	cin >> n;
	int aux = 0, ans = 0;
	int v[n];
	for(int i = 0; i < n; i++){
		cin >> v[i];
		aux ^= v[i];
		add(aux);

		ans = max(ans, max(aux, find(aux)));
	}
	cout << ans << endl;
	return 0;
}