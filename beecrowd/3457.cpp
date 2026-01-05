/*input 
10
108 73 72 107 79 99 65 57 69 127
14 21 22 13 15 5 29 37 25 33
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
	int n;
	cin >> n;
	vector<int> a(n), b(n);
	for(int i = 0; i < n; i++)
		cin >> a[i];
	for(int i = 0; i < n; i++)
		cin >> b[i];

	sort(all(a));
	sort(all(b));

	int emax = b[n-1];

	vector<int> candidates;

	for(int k = 0; k < n; k++){
		int s1 = a[k] + emax;
		if(s1 >= 1 && s1 < 1e9) candidates.pb(s1);
		int s2 = a[k] - emax;
		if(s2 >= 1 && s2 < 1e9) candidates.pb(s2);
	}

	sort(all(candidates));
	candidates.erase(unique(all(candidates)), candidates.end());

	vector<int> ans;
	for(int s: candidates) {
		vector<int> d;
		for(int i = 0; i < n; i++) d.pb(abs(a[i]-s));
		sort(all(d));
		if(d == b)
			ans.pb(s);
	}
	sort(all(ans));
	for(auto &m: ans)
		cout << m << endl;
	return 0;
}