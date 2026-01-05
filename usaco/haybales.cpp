/*input 
4 6
3 2 7 5
2 3
2 4
2 5
2 7
4 6
8 10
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
	freopen("haybales.in", "r", stdin);
	freopen("haybales.out", "w", stdout);
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n, q;
	cin >> n >> q;
	vector<int> v(n);
	for(int &i : v) cin >> i;

	sort(all(v));
	int x, y;
	while(q--){
		cin >> x >> y;
		auto it = upper_bound(all(v), y);
		auto it2 = lower_bound(all(v), x);
		cout << max((int)(it-it2), 0) << endl;
	}
	return 0;
}