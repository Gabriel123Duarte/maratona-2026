/*input 
7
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
	ll n;
	cin >> n;
	ll sum = n*(n+1)/2;
	if(sum&1) {
		cout << "NO\n";
		return 0;
	}

	sum /= 2;
	vector<int> used(n+1);
	vector<int> left;
	for(int i = n; i > 0; i--){
		if(!used[i] && i <= sum) {
			sum -= i;
			used[i] = 1;
			left.pb(i);
		}
	}
	cout << "YES\n";
	cout << left.size() << endl;
	for(auto l : left) cout << l << " ";
	cout << endl;
	
	vector<int> right;
	for(int i = 1; i <= n; i++)
		if(!used[i])
			right.pb(i);
		
	cout << right.size() << endl;
	for(auto l : right) cout << l << " ";
	cout << endl;
	return 0;
}