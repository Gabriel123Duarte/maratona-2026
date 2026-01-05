/*input 
3 9
21 21 21
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

int sum(int n) {
	int aux = n;
	int digits = 0;
	while(aux) {
		digits += aux%10;
		aux /= 10;
	}
	return digits;
}

int main(){
	cin.tie(nullptr);
	ios::sync_with_stdio(false);
	int n, k, x;
	cin >> n >> k;
	int v[n];
	int maxi = 0;
	for(int i = 0; i < n; i++){
		cin >> v[i];
		maxi = max(maxi, v[i]);
	}

	vector<ll> cnt(maxi+1, 0);
	for(int i = 0; i < n; i++)
		cnt[v[i]]++;

	vector<int> dp(maxi+1, 0);
	for(int v = 1; v <= maxi; v++)
		dp[v] = dp[v/10] + (v%10);
	

	for(int v = maxi; v >= 1; v--) {
		
		if(!cnt[v])
			continue;
		if(k <= cnt[v]){
			cout << dp[v] << endl;
			return 0;
		} 

		k -= cnt[v];
		int next = v - dp[v];
		if(next >= 0) 
			cnt[next] += cnt[v];
		cnt[v] = 0;

	}

	cout << 0 << endl;
	return 0;
}