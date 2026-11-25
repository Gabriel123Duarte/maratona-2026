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
	string s;
	cin >> s;
	map<char, int> mp;
	for(auto c : s)
		mp[c]++;
	char odd = 'x';
	string ans;
	for(auto m: mp){
		if(m.snd&1) {
			if(odd != 'x') {
				cout << "NO SOLUTION\n";
				return 0;
			}
			odd = m.fst;
		}
		for(int i = 0; i < m.snd/2; i++)
			ans += m.fst;
	}
	string s2 = ans;
	reverse(all(s2));
	if(odd != 'x')
		ans = ans + odd + s2;
	else 
		ans = ans + s2;
	cout << ans << endl;
	return 0;
}				