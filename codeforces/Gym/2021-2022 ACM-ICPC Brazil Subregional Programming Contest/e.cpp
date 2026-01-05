/*input 
3
5 0
8 0
13 0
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
	int n;
	cin >> n;
	vector<int> v[2];
	int x, y;
	while(n--){
		cin >> x >> y;
		v[y].pb(x);
	}

	int dir = 0, t = 0;

	int i = 0, j = 0;
	while(i < v[0].size() || j < v[1].size()) {
		if(i < v[0].size() && j < v[1].size()) {
			if(!dir) {
				if(v[0][i] <= t) {
					t = max(t, v[0][i++] + 10);
				} else {
					if(v[0][i] < v[1][j]) {
						t = max(t, v[0][i++] + 10);
					} else {
						t = max(t, v[1][j++]) + 10;
						dir = 1;
					}
				}
			} else {
				if(v[1][j] <= t) {
					t = max(t, v[1][j++] + 10);
				} else {
					if(v[1][j] < v[0][i]) {
						t = max(t, v[1][j++] + 10);
					} else {
						t = max(t, v[0][i++]) + 10;
						dir = 0;
					}
				}
			}
		} else if (i < v[0].size()) {
			if (!dir) {
				t = max(t, v[0][i++] + 10);	
			} else {
				t = max(t, v[0][i++]) + 10;
			}
			dir = 0;
		} else {
			if(dir)
				t = max(t, v[1][j++] + 10);
			else
				t = max(t, v[1][j++]) + 10;
			dir = 1;
		}
	}

	cout << t << endl;
	return 0;
}