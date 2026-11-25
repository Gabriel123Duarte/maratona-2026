/*input 
AAAABBZZZZZ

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
	for(auto x : s)
		mp[x]++;

	string ans;
	for(int i = 0; i < s.size(); i++) {
		for(char j = 'A'; j <= 'Z'; j++){
			if(!ans.size()) {
				if(mp[j]){
					ans += j;
					mp[j]--;
					break;
				}
			} else {
				if(j == ans.back()) continue;
				if(mp[j]) {
					ans += j;
					mp[j]--;
					break;
				}
			}
		}
	}

	string left;
	for(char j = 'A'; j <= 'Z'; j++) {
		for(int i = 0; i < mp[j]; i++)
			left += j;
	}


	if(left.size()) {
		if(left.size() > 1) {
			cout << "-1\n";
			return 0;
			
		}
		int pos = -1;
		for(int i = ans.size()-1 ; i >= 0; i--){
			if(i-1 >= 0) {
				if(ans[i] != left[0] && ans[i-1] != left[0]) {
					pos = i; break;
				}
			} else {
				if(ans[i] != left[0]) {
					pos = i;
					break;
				}
			}
		}
		if(pos == -1){
			cout << "-1\n";
			return 0;
		}
		for(int i = 0; i < ans.size(); i++){
			if(i == pos){
				cout << left[0];
			}
			cout << ans[i];
		}	
		cout << endl;
		return 0;;
	}
	

	if(ans.size() != s.size())
		cout << "-1\n";
	else
		cout << ans << endl;
	return 0;
}