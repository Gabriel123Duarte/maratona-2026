/*input 
aa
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
	

	auto zFunction = [&](string s){
		vector<int> z(s.size());
		z[0] = s.size();

		int l = 0;
		int r = 0;
		for (int i = 1; i < s.size(); i++) {
			z[i] = max(0, min(z[i - l], r - i + 1));
			while (i + z[i] < s.size() && s[z[i]] == s[i + z[i]]) {
				l = i;
				r = i + z[i];
				z[i]++;
			}
		}
		return z;
	};

	string s2 = s;
	reverse(all(s2));
	auto z = zFunction(s);
	set<int> ans;

	for(int i = 1; i < z.size(); i++) {
		// cout << z[i] << " ";
		if(z[i] + i == z.size()){
			ans.insert(z[i]);
			// cout << s.substr(0,z[i]) << endl;
		}
		// if(z[i] == t.size())
		// 	ans++;
	}
	// cout << endl;
	for(auto s : ans)
		cout << s << " ";
	cout << endl;
	return 0;
}
