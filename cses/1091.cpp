/*input 
5 3
5 3 7 8 5
4 8 3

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
	int n, m, x;
	cin >> n >> m;
	multiset<int> st;
	while(n--){
		cin >> x;
		st.insert(x);
	}

	while(m--){
		cin >> x;
		auto it = st.upper_bound(x);
		if(it == st.begin())
			cout << -1 << endl;
		else {
			cout << *(--it) << endl;
			st.erase(it);	
		}
		
		
	}
	return 0;
}