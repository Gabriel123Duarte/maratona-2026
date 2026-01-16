/*input 
4 9
1 6 3 -3
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;
typedef pair<ll, int> li;

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n, k;
	cin >> n >> k;
	vector<ll> ans;
	vector<int> v(n);
	ll base = 0;
	for(auto &x : v) {
		cin >> x;
		if(x < 0) base += x;
		x = abs(x);
	}
	sort(all(v));
	ans.pb(base);
	priority_queue<li, vector<li>, greater<li>>pq;

	pq.push({v[0], 0});

	while(ans.size() < k && !pq.empty()) {
		auto [sum, i] = pq.top(); pq.pop();

		ans.pb(base+sum);

		if(i+1 < n){
			pq.push({sum+v[i+1], i+1});
			pq.push({sum+v[i+1]-v[i], i+1});
		}
	}

	for(auto a : ans){
		cout << a << " ";
	}	
	cout << endl;
	return 0;
}