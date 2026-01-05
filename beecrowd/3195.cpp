/*input 
1
6
400 100 200 350 300 250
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
	while(t--){
		int n;
		cin >> n;
		int v[n];
		for(int i = 0; i < n; i++)
			cin >> v[i];
		sort(v, v+n);
		reverse(v, v+n);
		int ans = 0;
		for(int i = 0; i + 2 < n; i += 3)
			ans += min(v[i], min(v[i+1], v[i+2]));
		
		cout << ans << endl;
	}
	return 0;
}