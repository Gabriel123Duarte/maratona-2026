/*input 
4 6

0 1

1 2

1 2

1 3

1 3

1 3
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

int deg[1010];

int main(){
	int n, m;
	cin >> n >> m;
	while(m--) {
		int a, b;
		cin >> a >> b;
		deg[a]++;
		deg[b]++;
	}

	int odds = 0;
	for(int i = 0; i < n; i++)
		odds += deg[i]&1;

	if(!odds) {
		cout << "Rambo esta salvo\n";
 	} else {
 		cout << "Rambo esta perdido\n";
 	}
 
	return 0;
}