/*input 
ATTCGGGA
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
	string s;
	cin >> s;
	int ans = 1, sum  = 1;
	for(int i = 1; i < s.size(); i++){
		if(s[i] != s[i-1]) {
			ans = max(ans, sum);
			sum = 1;
		} else {
			sum++;
		}
	}

	cout << max(ans, sum) << endl;
	return 0;
}