/*input 
5 3
3 2 3 1 2
1 3
2 4
1 5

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

int bit[maxn];

void update(int i, int v){
	for(; i < maxn; i+=i&-i)
		bit[i] += v;
}

int get(int i) {
	int ans = 0;
	for(; i; i-=i&-i)
		ans += bit[i];
	return ans;
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n, m;
	cin >> n >> m;
	int v[n+1];
	for(int i = 1; i <= n; i++)
		cin >> v[i];

	vector<ii> queries[n+1];
	int a, b;
	for(int i = 0; i < m; i++){
		cin >> a >> b;
		queries[a].pb({b, i});
	}

	map<int, int> last;
	int ans[m];
	for(int i = n; i; i--){
		if(last.count(v[i]))
			update(last[v[i]], -1);
		last[v[i]] = i;
		update(i, 1);

		for(auto q: queries[i]){
			ans[q.snd] = get(q.fst);
		}
	}

	for(int i = 0; i < m; i++)
		cout << ans[i] << endl;
	return 0;
}