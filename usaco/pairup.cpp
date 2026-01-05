/*input 
3
1 8
2 5
1 2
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
	freopen("pairup.in", "r", stdin);
	freopen("pairup.out", "w", stdout);
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n;
	cin >> n;
	vector<ii> v(n);
	for(int i = 0; i < n; i++)
		cin >> v[i].snd >> v[i].fst;
	sort(all(v));
	int ans = 0;
	int l = 0, r = n-1;
	while(l < r) {
		ans = max(ans, v[l].fst + v[r].fst);
		int mini = min(v[l].snd, v[r].snd);
		v[r].snd -= mini;
		v[l].snd -= mini;
		if(!v[l].snd) l++;
		if(!v[r].snd) r--;
	}
	cout << ans << endl;
	return 0;
}