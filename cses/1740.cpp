/*input 
3
2 3 7 3
3 1 3 5
6 2 6 6

*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

#define maxn 2000010
#define offset 1000001

struct event {
	int x1, x2, y, type;

	event() {}
	event(int a, int b, int c, int d){
		x1 = a;
		x2 = b;
		y = c;
		type = d;
	}
	bool operator<(const event b) const {
		return y != b.y ? y < b.y : type < b.type; 
	}
};

int bit[maxn];
void update(int i, int val) {
	for(; i < maxn; i += i&-i)
		bit[i] += val;
}

int get(int i){
	int ans = 0;
	for(; i; i-=i&-i)
		ans += bit[i];
	return ans;
}


int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n;
	cin >> n;
	vector<event> events;
	for(int i = 0; i < n; i++){
		int x1, x2, y1, y2;
		cin >> x1 >> y1 >> x2 >> y2;
		if(y1 == y2) {
			events.pb(event(x1+offset, x2+offset, y1, 2));
		} else {
			events.pb(event(x1+offset, x2+offset, y1, 1));
			events.pb(event(x1+offset, x2+offset, y2, 3));
		}
	}

	sort(all(events));
	ll ans = 0;
	for(auto e: events){
		// cout << e.x1 << " " << e.x2 << " " << e.type << endl;
		if(e.type == 1)
			update(e.x1, 1);
		else if(e.type == 2)
			ans += get(e.x2) - get(e.x1-1);
		else
			update(e.x1, -1);
	}
	cout << ans << endl;
	return 0;
}