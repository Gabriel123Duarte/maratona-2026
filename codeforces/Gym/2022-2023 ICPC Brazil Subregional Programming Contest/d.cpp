/*input 
4 12 4
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

map<ii, int> dist;
ll getDist(ll x, ll y, ll x2, ll y2){
	ll a = abs(x-x2);
	ll b = abs(y-y2);
	return a+b;
}

pair<int, int> mean(ll x, ll y, ll x2, ll y2) {
	return {(x+x2)/2, (y+y2)/2};
}

int main(){
	int n;
	int a, b;
	cin >> n >> a >> b;

	int startx = 1<<(n-1), starty = 1<<(n-1);
	

	if(startx == a && starty == b) {
		cout << 0 << endl;
		return 0;
	}

	int ans = 1<<30;
	int l = 0, r = 100000;
	while(l <= r) {
		queue<pair<int, ii>> q;
		
		q.push({0, {startx, starty}});
		int mid = (l+r)/2;
		int val = 1<<30;

		while(!q.empty()) {
			int x = q.top().snd.fst, y = q.top().snd.snd;
			int d = q.top().fst;
			q.pop();

			if(d > mid) break;
			if(x == a && y == b) {
				val = d;
				break;
			}
			ii aux = mean(x, y, 0, 0);
			if(dist.count({aux.fst, aux.snd}) == 0 || getDist(aux.fst, aux.snd, a, b) < d){
				q.push({getDist(aux.fst, aux.snd, a, b), {aux.fst, aux.snd}});
				dist[{aux.fst, aux.snd}] = dist[{x, y}] + 1;
			}

			aux = mean(x, y, 0, 1<<n);
			if(dist.count({aux.fst, aux.snd}) == 0 || getDist(aux.fst, aux.snd, a, b) < d){
				q.push({getDist(aux.fst, aux.snd, a, b), {aux.fst, aux.snd}});
				dist[{aux.fst, aux.snd}] = dist[{x, y}] + 1;
			}

			aux = mean(x, y, 1<<n, 1<<n);
			if(dist.count({aux.fst, aux.snd}) == 0 || getDist(aux.fst, aux.snd, a, b) < d){
				q.push({getDist(aux.fst, aux.snd, a, b), {aux.fst, aux.snd}});
				dist[{aux.fst, aux.snd}] = dist[{x, y}] + 1;
			}
			aux = mean(x, y, 1<<n, 0);
			if(dist.count({aux.fst, aux.snd}) == 0 || getDist(aux.fst, aux.snd, a, b) < d){
				q.push({getDist(aux.fst, aux.snd, a, b), {aux.fst, aux.snd}});
				dist[{aux.fst, aux.snd}] = dist[{x, y}] + 1;
			}
		}

		if(val) {
			ans = min(ans, val);
			r = mid-1;
		} else {
			l = mid+1;
		}

	}
	

	cout << ans << endl;

	return 0;
}