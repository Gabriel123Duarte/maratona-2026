/*input 
zaaab
4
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
	string s;
	int k;
	cin >> s >> k;
	vector<vector<char>> aux;
	vector<vector<int>> index;
	vector<int> vis(s.size(), 0);
	for(int i = 0; i < s.size(); i++){
		if(vis[i]) continue;
		aux.pb(vector<char>());
		index.pb(vector<int>());
		aux[aux.size()-1].pb(s[i]);
		index[index.size()-1].pb(i);
		int j = i+k;
		while(j < s.size()) {

		aux[aux.size()-1].pb(s[j]);

		index[index.size()-1].pb(j);
			vis[j] = 1;
			j += k;
		}
		
	}	

	for(auto  &x: aux)
		sort(all(x));
	for(auto &x: index)
		sort(all(x));

	vector<char> ans(s.size());

	for(int i = 0; i < aux.size(); i++) {
		
		for(int j = 0; j < aux[i].size(); j++){
		
			ans[index[i][j]] = aux[i][j];
		}
	}

	string resp = "";
	for(auto c : ans) resp += c;
	cout << resp  << endl;
	return 0;
}