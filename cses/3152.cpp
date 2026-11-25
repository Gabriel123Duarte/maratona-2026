/*input 
5 2
3 2 4 1 4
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
	cin >> n >> k;
	vector<int> v(n);
	for(int i  = 0; i < n; i++){
		cin >> v[i];
	}
	vector<int> ans(n);
	priority_queue<int, vector<int>, greater<int>> pq;
	int pos = 0;

	for(int i = 0; i < n; i++){
		while(pos < n && pos <= i+k)
			pq.push(v[pos++]);
		ans[i] = pq.top();
		pq.pop();
	}
	
	for(auto a : ans)
		cout << a << " ";
	cout << endl;
	return 0;
}