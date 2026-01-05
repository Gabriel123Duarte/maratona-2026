/*input 
2
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

vector<int> edges;
unordered_set<string> vis;

void dfs(string node){
	string str = node + "0";
	if(!vis.count(str)) {
		vis.insert(str);
		dfs(str.substr(1));
		edges.pb(0);
	}

	str = node + "1";
	if(!vis.count(str)) {
		vis.insert(str);
		dfs(str.substr(1));
		edges.pb(1);
	}
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n;
	cin >> n;

	string node = string(n-1, '0');
	dfs(node);

	string ans;
	for(int i = 0; i < 1<<n; i++)
		ans += !edges[i] ? '0' : '1';
	ans += node;
	cout << ans << endl;
	return 0;
}