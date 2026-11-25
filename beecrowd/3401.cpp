/*input 
5 6
1 1
1 2
2 2
3 3
0 6
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

int p[110], cc;

int find(int i){
	return p[i] == i ? i : p[i] = find(p[i]);
}

void merge(int a, int b){
	a = find(a);
	b = find(b);
	if(a == b) 
		return;
	cc--;
	p[a] = b;
}


int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n, m;
	cin >> n >> m;
	int x[n], y[n];
	for(int i = 0; i < n; i++) {
		cin >> x[i] >> y[i];
		p[i] = i;
	}
	cc = n;	

	for(int i = 0; i < n; i++)
		for(int j = i+1; j < n; j++) {
			int dx = abs(x[i]-x[j]);
			int dy = abs(y[i]-y[j]);
			if(dx*dx + dy*dy <= m*m) {
				merge(i, j);
			}
		}

	puts(cc == 1 ? "S" : "N");
	return 0;
}