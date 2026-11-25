/*input 
142142
142
1587862
132
143
0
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
	int t = 1;

	map<char, set<char> > mp;
	mp['1'].insert('4');
	mp['1'].insert('5');

	mp['2'].insert('1');

	mp['3'].insert('4');
	mp['3'].insert('5');

	mp['4'].insert('3');
	mp['4'].insert('2');

	mp['5'].insert('8');

	mp['6'].insert('3');
	mp['6'].insert('2');

	mp['7'].insert('8');

	mp['8'].insert('7');
	mp['8'].insert('6');

	while(cin >> s){
		if(s == "0") continue;

		printf("%d. ", t++);

		if(s[0] != '1' || s.back() != '2'){
			cout << "NOT\n";
			continue;
		}

		bool error = false;
		for(int i = 1; i < s.size(); i++){
			if(s[i] == '0') continue;
			if(mp[s[i-1]].find(s[i]) == mp[s[i-1]].end()) {
				error = true;
			}
		}

		if(error) cout << "NOT\n";
		else cout << "VALID\n";
	}
	return 0;
}