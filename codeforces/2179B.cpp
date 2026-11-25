/*input 
3
5
4 15 1 7 9
3
2 4 8
6
11 13 17 19 23 29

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
	vector<int> v(n+2);
	
	for(int i = 1; i <= n; i++)
		cin >> v[i];

	vector<int> pref(n+3);
	for(int i = n-1; i >= 1; i--)
		pref[i] = abs(v[i]-v[i+1]) + pref[i+1];

	int ans = 1<<30;
	int cur = 0;
	for(int i = 1; i <= n; i++){
		int remove = 0, add = 0 ;
		if(i > 1)
			remove += abs(v[i]-v[i-1]);
		if (i < n)
			remove += abs(v[i]-v[i+1]);
		if(i > 1 && i < n)
			add += abs(v[i-1]-v[i+1]);

		ans = min(ans, pref[1] - remove + add);

		
	}
	cout << ans << endl;
	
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