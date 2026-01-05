/*input 
5
2
3
4
6
100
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
	if(n&1) {
		cout << 0 << endl;
		return;
	}

	int ans = 0;
	for(int i = 0; i <= n; i++)
		for(int j = 0; j <= n; j++)
			ans += i*2 + j*4 == n ? 1 : 0;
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