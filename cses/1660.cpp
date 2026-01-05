/*input 
5 7
2 4 1 2 7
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
	int n, m;
	cin >> n >> m;
	vector<int> arr(n);
	for(auto &x : arr) cin >> x;
	int ans = 0, sum = 0, r = -1;
	for(int l = 0; l < n; sum -= arr[l++]){
		while(r+1 < n && sum + arr[r+1] <= m)
			sum += arr[++r];
		if(sum == m) ans++;
	}
	cout << ans << endl;
	return 0;
}