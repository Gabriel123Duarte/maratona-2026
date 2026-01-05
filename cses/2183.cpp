/*input 
5
2 9 1 2 7
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;
#define maxn 200010
int n;
int val[maxn];


int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	cin >> n;
	for(int i= 0; i < n; i++)
		cin >> val[i];	
	sort(val, val+n);
	ll ans = 1;
	for(int i = 0; i < n; i++){
		if(val[i] > ans)
			break;
		ans += val[i];
	}
	cout << ans << endl;
	return 0;
}