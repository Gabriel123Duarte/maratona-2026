/*input 
2
2 4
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

void rotate(vector<vector<int>> &mat) {
	int n = mat.size();

	vector<vector<int>> res(n, vector<int>(n));

	for(int i = 0; i < n; i++)
		for(int j = 0; j < n; j++)
			res[j][n-i-1] = mat[i][j];

	mat = res;
}

bool check(vector<vector<int>> &mat) {
	int n = mat.size();
	for(int i = 0; i < n; i++)
		for(int j = 1; j < n; j++)
			if(mat[i][j] < mat[i][j-1])
				return false;

	for(int i = 1; i < n; i++)
		for(int j = 0; j < n; j++)
			if(mat[i][j] < mat[i-1][j])
				return false;
	return true;
}

int main(){
	int n;
	cin >> n;
	vector<vector<int>> mat(n, vector<int>(n));
	for(int i = 0; i < n; i++)
		for(int j = 0; j < n; j++)
			cin >> mat[i][j];

	if(check(mat)) {
		cout << 0 << endl;
	} else {
		for(int i = 1; i < 4; i++){
			rotate(mat);
			if(check(mat)) {
				cout << 4-i << endl;
				break;
			}
		}
	}

	return 0;
}