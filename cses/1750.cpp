/*input 
4 3
2 1 1 4
1 2
3 4
4 1
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;
#define LOG 31
#define maxn 200010

int parent[maxn][LOG];

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n, q;
	cin >> n >> q;
	for(int i = 1; i <= n; i++)
		cin >> parent[i][0];

	for(int i = 1; i < LOG; i++)
		for(int j = 1; j <= n; j++)
			parent[j][i] = parent[parent[j][i-1]][i-1];

	int u, k;
	while(q--){
		cin >> u >> k;
		for(int i = 0; i < LOG; i++)
			if(k & (1<<i))
				u = parent[u][i];
		cout << u << endl;
	}

	return 0;
}