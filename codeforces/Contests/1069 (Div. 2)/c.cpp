/*input 
3
dcbe
bedbaecfc
babadab
abacabadabacaba
babaisyou
flagiswin

*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

void resolve(){
	string s, t;
	cin >> s >> t;

	map<char, int> mp, mp2;
	for(char c: s)
		mp[c]++;
	for(char c: t)
		mp2[c]++;

	


	for(char c: s){
		if(mp[c] > mp2[c]) {
			cout << "Impossible\n";
			return;
		}
	}

	vector<char> letters;
	for(auto m: mp2){
		char c = m.fst;
		int tot = m.snd;

		int left = tot-mp[c];
		while(left--){
			letters.pb(c);
		}
	}

	sort(all(letters));
	int i = 0, j = 0;
	while(i < letters.size() && j < s.size()){
		if(letters[i] < s[j])
			cout << letters[i++];
		else
			cout << s[j++];
	}

	while(i < letters.size())
		cout << letters[i++];
	while(j < s.size())
		cout << s[j++];


	cout << "\n";

}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--){
    	resolve();
    }
	return 0;
}