/*input 
27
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
	int n;
	cin >> n;
	vector<int> dp(n+1, 1<<30);

	dp[0] = 0;
	for(int i = 1; i < 10; i++)
		dp[i] = 1;

	for(int i = 10; i <= n; i++){
		int biggerDigit = 0;
		int n = i;
		while(n) {
			biggerDigit = max(biggerDigit, n%10);
			n /= 10;
		}
		dp[i] = 1 + dp[i-biggerDigit];
	}
	cout << dp[n] << endl;
	return 0;
}