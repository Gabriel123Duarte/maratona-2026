/*input 
6
4
2 -1 7 1
4
-1 2 4 -1
8
2 -1 1 5 11 12 1 -1
3
-1 -1 -1
3
2 5 4
2
-1 5

*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

void resolve(){
	int n;
	cin >> n;
	int v[n];
	for(int i = 0; i < n; i++){
		cin >> v[i];
	}

	if(v[0] == -1 && v[n-1] == -1) {
		v[0] = v[n-1] = 0;
	} else if(v[0] == -1) {
		v[0] = v[n-1];
	} else if(v[n-1] == -1) {
		v[n-1] = v[0];
	}

	for(int i = 0; i < n; i++)
		if(v[i] == -1)
			v[i] = 0;

	int ans = 0;
	for(int i = 1; i < n; i++)
		ans += v[i]-v[i-1];
	ans = abs(ans);
	cout << ans << endl;
	for(int i = 0; i < n; i++)
		cout << v[i] << " ";
	cout << endl;
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--){
    	resolve();
    }
	return 0;
}