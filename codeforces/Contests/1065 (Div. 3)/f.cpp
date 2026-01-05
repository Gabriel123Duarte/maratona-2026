/*input 
9
6
1 3 4 5 2 6
4
3 4 1 2
5
4 3 5 1 2
4
1 2 3 4
7
4 3 5 7 6 2 1
6
2 4 6 1 3 5
3
2 1 3
4
2 4 1 3
6
4 2 6 5 1 3


*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;
#define maxn 200010
#define inf (1<<30)



void resolve(){
	int n;
	cin >> n;
	
	vector<int> p(n);
	for(int &x: p) cin >> x;

	vector<int> suf(n+1, 0);

	for(int i = n-1; i >= 0; i--)
		suf[i] = max(suf[i+1], p[i]);

	int minPrefix = inf;
	for(int i = 0; i+1 < n; i++){
		minPrefix = min(minPrefix, p[i]);
		if(minPrefix > suf[i+1]) {
			cout << "No\n";
			return;
		}
	}

	
	cout << "Yes\n";

	vector<ii> edges;
	stack<int> st;

	for(int i = 0; i < n; i++){
		int mini = p[i]
		while(!st.empty() && st.top() < p[i]) {
			mini = min(mini, st.top());
			edges.pb({st.top(), p[i]});
		}

		if(!st.empty()) 
			edges.pb({st.top(), p[i]});

		st.push(p[i]);
	}

	for(auto &x : edges)
		cout << x.fst << " " << x.snd << endl;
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