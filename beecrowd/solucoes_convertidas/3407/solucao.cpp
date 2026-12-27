/*input 
12 6
0 1 0 1 0 1 0 1 0 1 0 0
1 0 1 0 1 0 1 0 1 0 1 0  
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
	int n, k;
	cin >> n >> k;
	int v[] = {0, 0};
	int x;
	for(int i = 0; i < 2; i++){
		for(int j = 0; j < n; j++){
			cin >> x;
			v[i] += x;
		}
	}
	if(v[0] == k) puts("Tudo certo.");
	else if(v[0] != k && v[1] == k) puts("Pegou de Samuel.");
	else puts("Pegou de um estranho.");
	return 0;
}