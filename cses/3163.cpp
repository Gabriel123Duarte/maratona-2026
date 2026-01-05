/*input 
8 4
3 2 4 5 1 1 5 3
2 4 2 4
5 6 2 9
1 8 1 5
3 3 4 4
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
int v[maxn], bit[maxn], n, m;

struct query{
	int x, l, r, id, sign;
};

void add(int i, int v){
	for(++i; i <= n; i += i&-i)
		bit[i] += v;
}

int get(int i){
	int ans = 0;
	for(++i; i; i -= i&-i)
		ans += bit[i];
	return ans;
}

int get(int i, int j){
	return get(j) - (i ? get(i-1) : 0);
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	cin >> n >> m;
	for(int i = 0; i < n; i++)
		cin >> v[i];
	
	vector<ii> arr;
	for(int i = 0; i < n; i++)
		arr.pb({v[i], i});

	sort(all(arr));

	vector<query> queries;
	vector<int> ans(m, 0);

	int a, b, c, d;
	for(int i = 0; i < m; i++){
		cin >> a >> b >> c >> d;
		a--, b--;
		queries.pb({d, a, b, i, 1});
		queries.pb({c-1, a, b, i, -1});
	}

	sort(all(queries), [](const query &a, const query &b) {
		return a.x < b.x;
	});

	int id = 0;
	for(auto &q : queries) {
		while(id < n && arr[id].fst <= q.x)
			add(arr[id++].snd, 1);
		ans[q.id] += q.sign * get(q.l, q.r);
	}
	for(int i = 0; i < m; i++)
		cout << ans[i] << endl;
	return 0;
}