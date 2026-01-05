/*input 
5 1 2 3 4 5
3
2 5 12
3 2 4 7
4 2 3 7 12


*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

#define maxn 1e4
int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int k;
	cin >> k;
	vector<int> s(k);
	for(auto &x : s) cin >> x;

	vector<int> mex(maxn+1);
	for(int i = 1; i <= maxn; i++){
		set<int> st;
		for(int x: s)
			if(i - x >= 0)
				st.insert(mex[i-x]);

		for(int j = 0; j <= maxn; j++){
			if(!st.count(j)){
				mex[i] = j;
				break;
			}
		}
	}

	int m, l;
	cin >> m;
	while(m--){
		cin >> l;
		int x, xore = 0;
		while(l--) {
			cin >> x;
			xore ^= mex[x];
		}
		cout << (!xore ? "L" : "W");
	}
	cout << endl;
	return 0;
}