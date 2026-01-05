/*input 
4 8
2 7 5 1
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
	int x;
	map<int, int> mp;
	for(int i = 0; i < n; i++){
		cin >> x;
		if(mp.count(m-x)) {
			cout << mp[m-x]+1 << " " << i+1 << endl;
			return 0;
		}
		mp[x] = i;
	}

	cout << "IMPOSSIBLE\n";
	return 0;
}