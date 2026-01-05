/*input 
10 6 5
2
10
1
5
9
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
	freopen("maxcross.in", "r", stdin);
	freopen("maxcross.out", "w", stdout);
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	
	int n, k, b, x;
	cin >> n >> k >> b;
	vector<int> p(n+1, 0);
	while(b--){
		cin >> x;
		p[x] = 1;
	}

	for(int i = 1; i <= n; i++)
		p[i] += p[i-1];

	int ans = 1<<30;
	for(int i = k; i <= n; i++)
		ans = min(ans, p[i]-p[i-k]);

	cout << ans << endl;
	return 0;
}