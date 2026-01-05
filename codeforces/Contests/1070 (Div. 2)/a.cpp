/*input 
5
3
3 2 1
3
1 2 3
3
3 3 3
5
3 1 4 5 2
1
1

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
	int t;
	cin >> t;
	while(t--) {
		int n;
		cin >> n;
		int v[n];
		for(int i = 0; i < n; i++){
			cin >> v[i];
		}
		int ans = 0;
		for(int i = 0; i < n; i++){
			if(v[i] == 1<<30) continue;
			for(int j = i+1; j < n; j++){
				if(v[i] > v[j]) {
					ans++;
					v[j] = 1<<30;
				}
			}
		}
		cout << ans << endl;
	}	
	return 0;
}