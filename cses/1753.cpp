/*input 
saippuakauppias
pp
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
	string s, t;
	cin >> s >> t;

	auto kmp = [&](string s) {
		int n = s.size();
		vector<int> ans(n);
		for(int i = 1, j = 0; i < n; i++){
			while(j && s[j] != s[i])
				j = ans[j-1];
			if(s[i] == s[j])
				j++;
			ans[i] = j;
		}
		return ans;
	};

	auto lps = kmp(t);

	int i = 0, j = 0, ans = 0;
	int n = s.size(), m = t.size();
	while(i < n) {
		if(s[i] == t[j]){
			i++, j++;

			if(j == m){
				ans++;
				j = lps[j-1];
			}
		} else {
			if(j != 0)
				j = lps[j-1];
			else
				i++;
		}
	}
	cout << ans << endl;
	return 0;
}