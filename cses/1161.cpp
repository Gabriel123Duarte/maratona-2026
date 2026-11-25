/*input 
8 3
2 3 3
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
	int n, k;
	cin >> k >> n;
	int x;
	priority_queue<int, vector<int>, greater<int> > pq;
	for(int i = 0; i < n; i++) {
		cin >> x;
		pq.push(x);
	}
	
	ll ans = 0;

	for(int i = 1; i < n; i++){
		int x = pq.top(); pq.pop();
		int y = pq.top(); pq.pop();
		pq.push(x+y);
		ans += x+y;
	}

	cout << ans << endl;
	return 0;
}