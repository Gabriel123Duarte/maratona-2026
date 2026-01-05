/*input 
2
5 9
15 12 18 3 8
3 69
1 988244353 998244853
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
	int n, m;
	cin >> n >> m;
	int ans = 0;
	for(int i = 0; i < n; i++){
		int x;
		cin >> x;
		x %= m;
		ans += min(m-x, x);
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