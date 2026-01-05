/*input 
5
3 5 2 1 8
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
	multiset<int> st;
	int x;
	while(n--){
		cin >> x;
		auto it = st.upper_bound(x);
		if(it != st.end())
			st.erase(it);
		st.insert(x);	
	}
	cout << st.size() << endl;
	return 0;
}