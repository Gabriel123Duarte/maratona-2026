/*input 
10
bbaababaaa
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
	int n;
	cin >> n;
	string s;
	cin >> s;
	s += 'b';
	int cnt = 0;
	int ans = 0;

	for(int i = 0; i < s.size(); i++){
		if(s[i] == 'a') {
			cnt++;
		} else {
			if (cnt > 1) {
				ans += cnt;
			}
			cnt = 0;
		}
	}

	cout << ans << endl;	
	return 0;
}