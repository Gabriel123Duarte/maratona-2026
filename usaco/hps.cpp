/*input 
5
P
P
H
P
S
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

int id(char c){
	switch(c) {
		case 'H':
			return 0;
		case 'P':
			return 1;
		default: 
			return 2;
	}
}

int losser(int i){
	if(i == 0)	return 2;
	if(i == 2)	return 1;
	if(i == 1)	return 0;
}

int main(){
	freopen("hps.in", "r", stdin);
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	// 0 - 2
	// 2 - 1
	// 1 - 0

	int n;
	cin >> n;
	int p[3][n+1];
	memset(p, 0, sizeof p);

	char x;
	for(int i = 1; i <= n; i++){
		cin >> x;
		p[0][i] = p[0][i-1];
		p[1][i] = p[1][i-1];
		p[2][i] = p[2][i-1];
		p[id(x)][i] += 1;
	}

	freopen("hps.out", "w", stdout);
	
	int ans = 0;

	for(int i = 1; i <= n; i++) {
		for(int j = 0; j < 3; j++){
			for(int k = 0; k < 3; k++){

				int left = p[losser(j)][i-1];
				int right = p[losser(k)][n] - p[losser(k)][i-1];
				// printf("Jogando %d %d - %d %d = %d %d\n", i, i-1, left, right, j, k);
				ans = max(ans, left+right);
			}
		}
	}
	cout << ans << endl;
	return 0;
}