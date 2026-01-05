/*input 
5
2 3 2 2 3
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
	for(auto &x : p)
		cin >> x;
	sort(all(p));
	p.erase(unique(all(p)), p.end());
	cout << p.size() << endl;
	return 0;
}