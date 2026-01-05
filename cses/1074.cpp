/*input 
5
2 3 1 5 2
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
	int n;
	cin >> n;
	vector<int> p(n);
	for(auto &x: p)
		cin >> x;
	sort(all(p));
	int a = p[n/2], b = p[max(0, n/2-1)];
	ll resp = 0, resp2 = 0;
	for(auto x : p){
		resp += abs(x-a);
		resp2 += abs(x-b);
	}
	cout << min(resp, resp2) << endl;
	return 0;
}