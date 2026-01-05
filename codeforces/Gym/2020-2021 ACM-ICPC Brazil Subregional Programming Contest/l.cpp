/*input 
2 4
AAAA
AAAA
2
AAA
BBB
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;
#define maxn 45
int L, C;
char g[maxn][maxn];
int found[maxn][maxn];
int tot[30], aux[30];

bool in(int i, int j){
	return !(i < 0 || i >= L || j < 0 || j >= C);
}


bool ok() {
	for(int i = 0; i < 26; i++)
		if(tot[i] != aux[i])
			return false;
	return true;
}

int main(){
	cin.tie(nullptr);
	ios::sync_with_stdio(false);
	cin >> L >> C;
	for(int i = 0; i < L; i++)
		for(int j = 0; j < C; j++)
			cin >> g[i][j];

	int n;
	cin >> n;
	string s;
	for(int pos = 0; pos < n; pos++){
		cin >> s;
		memset(tot, 0, sizeof tot);

		for(auto &c : s)
			tot[c-'A']++;

		for(int i = 0; i < L; i++)
			for(int j = 0; j < C; j++){
				memset(aux, 0, sizeof aux);

				// ROW
				for(int x = j, len = 0; len < s.size() && x < C; x++, len++)
					aux[g[i][x] - 'A']++;

				if(ok()) {
					for(int x = j, len = 0;  len < s.size() && x < C; x++, len++)
						found[i][x] |= 1<<pos;
				}

				// COLUMN
				memset(aux, 0, sizeof aux);
				for(int x = i, len = 0; len < s.size() && x < L; x++, len++)
					aux[g[x][j] - 'A']++;
				if(ok()) {
					for(int x = i, len = 0; len < s.size() && x < L; x++, len++)
						found[x][j] |= 1<<pos;
				}

				// DIAG 1
				memset(aux, 0, sizeof aux);
				for(int x = i, y = j, len = 0; len < s.size() && x < L && y < C; x++, y++, len++)
					aux[g[x][y] - 'A']++;
				if(ok()) {
					for(int x = i, y = j, len = 0; len < s.size() && x < L && y < C; x++, y++, len++)
						found[x][y] |= 1<<pos;
				}

				// DIAG 2
				memset(aux, 0, sizeof aux);
				for(int x = i, y = j, len = 0; len < s.size() && x < L && y >= 0; x++, y--, len++)
					aux[g[x][y] - 'A']++;
				if(ok()) {
					for(int x = i, y = j, len = 0; len < s.size() && x < L && y >= 0; x++, y--, len++)
						found[x][y] |= 1<<pos;
				}

			}

	}

	int ans = 0;
	for(int i = 0; i < L; i++){
		for(int j = 0; j < C; j++){
			if(__builtin_popcount(found[i][j]) > 1) 
				ans++;
			// cout << found[i][j];
		}
		// cout << endl;
	}
	cout << ans << endl;
	return 0;
}