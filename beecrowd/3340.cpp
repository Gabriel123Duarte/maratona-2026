/*input 
6 9
1 2
2 3
3 4
4 5
5 6
6 1
2 6
2 4
4 6
2 2
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

int n, m, a, b;
vector<int> g[20];

int checkColor(int bit) {
	int ans = 0;
	for(int i = 0; i < n; i++){
		int sum = 0;
		for(auto v: g[i])
			if(!!(bit&(1<<i)) == !!(bit&(1<<v)))
				sum++;		
		ans = max(ans, sum);
	}

	return ans;
}

int main(){
	cin >> n >> m;
	while(m--){
		int u, v;
		cin >> u >> v;
		u--, v--;
		g[u].pb(v);
		g[v].pb(u);
	}

	cin >> a >> b;

	if(a == 1) {
		int tot = checkColor(0);
		if(tot <= b) {
			cout << "DEU BOA, ADAM\n";
			for(int i = 0; i < n; i++) cout << "1";
			cout << endl;
		} else {
			cout <<  "FOI MAL, ADAM\n";
		}
		return 0;
	}

	string ans = "";
	int val = 1<<30;
	for(int i = 0; i < (1<<n); i++) {
		int tot = checkColor(i);
		if(tot <= b) {
			string aux = "";
			for(int j = 0; j < n; j++)
				aux += (i&(1<<j)) ? "1" : "2";

			if(!ans.size()) {
				ans = aux;
				val = tot;
			} else if (aux < ans) {
				ans = aux;
			}
		}
	}	

	if(ans.size()) 
		cout <<  "DEU BOA, ADAM\n" << ans << endl;
	else 
		cout <<  "FOI MAL, ADAM\n";	
	return 0;
}