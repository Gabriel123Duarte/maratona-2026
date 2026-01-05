/*input 
5 3
1 2
1 3
4 5
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

const int maxn = 1e5+10;
int p[maxn], sz[maxn], ccs, maxi;
int find(int i){
	return p[i] == i ? i : p[i] = find(p[i]);
}

void merge(int a, int b){
	a = find(a);
	b = find(b);
	if(a == b) return;

	if(sz[a] > sz[b])
		swap(a, b);

	ccs--;
	sz[b] += sz[a];
	p[a] = b;
	maxi = max(maxi, sz[b]);
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n, m;
	cin >> n >> m;
	for(int i = 1; i <= n; i++){
		p[i] = i;
		sz[i] = 1;
	}
	ccs = n;
	maxi = 1;

	int u, v;
	while(m--){
		cin >> u >> v;
		merge(u, v);
		cout << ccs << " " << maxi << endl;
	}
	return 0;
}