/*input 
5
1 1 1 1 1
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
	map<int, int> arrows;
	int ans = 0, x;
	for(int i = 0; i < n; i++){
		cin >> x;
		if(arrows[x]) {
			arrows[x]--;
			arrows[x-1]++;
		} else {
			ans++;
			arrows[x-1]++;
		}
	}
	cout << ans << endl;
	return 0;
}