/*input 
8 4
3 2 4 5 1 1 5 3
2 4
5 6
1 8
3 3
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n, m;
	cin >> n >> m;
	vector<int> p(n+1);
	for(int i = 1; i <= n; i++){
		cin >> p[i];
		p[i] ^= p[i-1];
	}

	while(m--){
		int u, v;
		cin >> u >> v;
		cout << (p[v]^p[u-1]) << endl;
	}
	return 0;
}