/*input 
5
3 7 2 9 2

*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

#define LOG 21
int dp[1<<LOG], dp2[1<<LOG];

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n;
	cin >> n;
	int v[n];
	for(int i = 0; i < n; i++){
		cin >> v[i];
		dp[v[i]]++;
		dp2[v[i]]++;
	}

	for(int i = 0; i < LOG; i++){
		for(int mask = 0; mask < 1<<LOG; mask++){
			if(mask&(1<<i))
				dp[mask] += dp[mask^(1<<i)];

			if(!(mask&(1<<i)))
				dp2[mask] += dp2[mask^(1<<i)];
		}
	}

	for(int i = 0; i < n; i++)
		cout << dp[v[i]] << " " << dp2[v[i]] << " " << n-dp[((1<<LOG)-1) ^ v[i]] << endl;
	return 0;
}