/*input 
3 20
199 41 299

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
	int n, m;
	cin >> n >> m;
	vector<int> a, b;
	for(int i = 0; i < n; i++){
		int val;
		cin >> val;
		if(i < n/2)
			a.pb(val);
		else
			b.pb(val);
	}

	vector<ll> sums;
	ll ans = 0;
	n = a.size();
	for(int i = 0; i <= (1<<n)-1; i++) {
		ll aux = 0;
		for(int j = 0; j < n; j++){
			if(i&(1<<j)){
				aux = (aux+a[j])%m;
			}		
		}
		sums.pb(aux%m);
	}

	n = b.size();
	sort(all(sums));


	for(int i = 0; i <= (1<<n)-1; i++){
		ll aux = 0;
		for(int j = 0; j < n; j++){
			if(i&(1<<j)){
				aux = (aux+b[j])%m;
			}
		}

		ans = max(ans, (sums.back()+aux)%m);
		ll looking = m-aux;

		int val = -1;
		int l = 0, r = sums.size()-1;
		while(l <= r){
			int mid = (l+r)/2;
			if(sums[mid] >= looking) {
				r = mid-1;
			} else {
				l = mid+1;
				val = sums[mid];
			}
		}

		if(val != -1)
			ans = max(ans, (aux+val)%m);
		
	
	}


	cout << ans << endl;
	return 0;
}