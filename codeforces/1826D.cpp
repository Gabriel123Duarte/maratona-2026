/*input 
4
5
5 1 4 2 3
4
1 1 1 1
6
9 8 7 6 5 4
7
100000000 1 100000000 1 100000000 1 100000000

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
	vector<int> v(n+1, 0), pref(n+1, 0), suf(n+2, 0);
	for(int i = 1; i <= n; i++){
		cin >> v[i];
		pref[i] = max(v[i]+i, pref[i-1]);
	}
	suf[n] = v[n]-n;
	for(int i = n-1; i >= 1; i--)
		suf[i] = max(v[i]-i, suf[i+1]);
	// for(int i = 1; i <= n; i++)
	// 	cout << pref[i] << " ";
	// cout << endl;
	// 	for(int i = 1; i <= n; i++)
	// 	cout << suf[i] << " ";
	// cout << endl;
	int ans = 0;
	for(int i = 2; i < n; i++){
		int b1 = pref[i-1], b2 = v[i], b3 = suf[i+1];
		ans = max(ans, b1+b2+b3);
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