/*input 
5
6
1 1 1 1 1 1
1
1000
5
8 10 15 20 25
8
2 5 2 4 1 2 5 3
6
40 4 1 95 8 40

*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

void resolve(){
	int n;
	cin >> n;
	int v[n];
	set<int> st;
	for(int i = 0; i < n; i++){
		cin >> v[i];
		st.insert(v[i]);
	}

	int ans = 1<<30;
	int tot = st.size();
	for(int i = 0; i < n; i++){
		if(v[i] >= tot) {
			ans = min(ans, v[i]);
		}
	}
	cout << ans << endl;
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--){
    	resolve();
    }
	return 0;
}