/*input 
3
16
17
18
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
	int x;
	cin >> x;
	int ans = 0;
	for(ll i = 1; i*i <= x; i++)
		if(x%i==0){
			ans++;
			if(i*i != x) ans++;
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