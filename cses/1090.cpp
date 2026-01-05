/*input 
4 10
7 2 3 9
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
	int n, x;
	cin >> n >> x;
	vector<int> p(n);
	for(auto &x: p)
		cin >> x;
	sort(all(p));
	int ans = 0, i = 0, j = n-1;

	while(i <= j){
		if(p[j] + p[i] <= x) {
			i++;
		}
		ans++;
		j--;
	}
	
	cout << ans << endl;
	return 0;
}