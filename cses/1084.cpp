/*input 
4 3 5
60 45 80 60
30 60 75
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
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n, m, k;
	cin >> n >> m >> k;
	vector<int> a(n), b(m);
	for(auto &x: a)
		cin >> x;
	for(auto &x: b)
		cin >> x;
	sort(all(a));
	sort(all(b));
	int ans = 0, i = 0, j = 0;

	while(i < n && j < m){
		if(abs(a[i]-b[j]) <= k){
			i++, j++;
			ans++;
		} else {
			if(a[i]-b[j] > k)
				j++;
			else
				i++;
		}
	}

	cout << ans << endl;
	return 0;
}