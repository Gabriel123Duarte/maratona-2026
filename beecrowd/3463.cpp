/*input 
4
0
79
354
2107360834
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

vector<pair<ll, int>> nums;
vector<vector<ll>> ans;
ll fourth(ll x){
	return x*x*x*x;
}

int main(){
	int t;
	cin >> t;
	while(t--) {
		ll n;
		cin >> n;
		nums.clear();
		ans.clear();
		for(ll i = 0; fourth(i) <= n; i++)
			nums.pb({fourth(i), i});


		unordered_map<ll, vector<ii>> mp;
		for(int i = 0; i < nums.size(); i++)
			for(int j = 0; j < nums.size(); j++)
				mp[nums[i].fst+nums[j].fst].pb({nums[i].snd, nums[j].snd});

		set<pair<ll, pair<ll, pair<ll, ll> > >> st;
		
		for(auto &m: mp) {
			int need = abs(m.fst-n);
			auto it = mp.find(need);

			if(it != mp.end()) {
				for(auto arr: m.snd) {
					
					for(auto arr2 : it->second) {
						vector<ll> aux;
						aux.pb(arr.fst);	
						aux.pb(arr.snd);	
						aux.pb(arr2.fst);
						aux.pb(arr2.snd);
						// st.insert(aux);
						sort(all(aux));
						st.insert({aux[0], {aux[1], {aux[2], aux[3]}}});
						
					}
				}
			}
		}

		cout << st.size() << endl;
		for(auto a: st)
			cout << a.fst << " " << a.snd.fst << " " << a.snd.snd.fst << " " << a.snd.snd.snd << endl;

	}
	return 0;
}