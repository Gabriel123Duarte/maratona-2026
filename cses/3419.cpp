/*input 
5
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
	int n;
	cin >> n;
	set<int> row, col[n];
	for(int i = 0; i < n; i++){
		row.clear();
		for(int j = 0; j < n; j++){

			for(int x = 0; ; x++){
				if(!row.count(x) && !col[j].count(x)){
					cout << x << " ";
					row.insert(x);
					col[j].insert(x);
					break;
				}
			}
		}
		cout << endl;
	}
	return 0;
}