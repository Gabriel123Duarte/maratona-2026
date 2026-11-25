/*input 
aabac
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
	set<string> ans;
	sort(all(s));
	do{	
		ans.insert(s);
	}while(next_permutation(all(s)));

	cout << ans.size() << endl;
	for(auto a : ans)
		cout << a << endl;
	return 0;
}
