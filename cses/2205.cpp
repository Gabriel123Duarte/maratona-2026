/*input 
3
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

	auto toBin = [&](int x) {
		string ans;
		for(int i = n-1; i>=0; i--)
			ans += x & (1<<i) ? "1" : "0";
		return ans;
	};

	for(int i = 0; i < 1<<n; i++)
		cout << toBin(i ^ (i >> 1)) << endl;
	return 0;
}