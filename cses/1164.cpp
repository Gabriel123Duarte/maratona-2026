/*input 
3
1 2
2 4
4 4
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
	vector<pair<ii, int>> v(n);
	for(int i = 0; i < n; i++){
		cin >> v[i].fst.fst >> v[i].fst.snd;
		v[i].snd = i;
	}
	sort(all(v));



	int room = 0;
	vector<int> ans(n);


	priority_queue<ii, vector<ii>, greater<ii>> pq;
	for(int i = 0; i < n; i++){
		if(!pq.empty() && pq.top().fst < v[i].fst.fst) {
			int lastRoom = pq.top().snd;
			pq.pop();
			pq.push({v[i].fst.snd, lastRoom});
			ans[v[i].snd] = lastRoom;
		} else {
			room++;
			pq.push({v[i].fst.snd, room});
			ans[v[i].snd] = room;
		}
	}

	cout << room << endl;
	for(auto x : ans)
		cout << x << " ";
	cout << endl;
	return 0;
}