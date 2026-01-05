/*input 
4
1 2 3 4
1 2
2 3
2 4

15
1 2 3 1 2 3 3 1 1 3 2 2 1 2 3
1 2
1 3
1 4
1 14
1 15
2 5
2 6
2 7
3 8
3 9
3 10
4 11
4 12
4 13

*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

#define maxn 100010
int n, color[maxn];
vector<ll> tree[maxn];
map<ll, ll> cnt[maxn];
map<ll, ll> freqSum[maxn];
ll mx[maxn], ans[maxn];

void dfs(int u, int p){
	cnt[u][color[u]]++;
	freqSum[u][1] = color[u];
	mx[u] = 1;

	for(auto v: tree[u]){
		if(v == p) continue;
		dfs(v, u);

		if(cnt[v].size() > cnt[u].size()){
			cnt[u].swap(cnt[v]);
			freqSum[u].swap(freqSum[v]);
			swap(mx[u], mx[v]);
		}


		for(auto &[c, f] : cnt[v]){
			ll old = cnt[u][c];
			if(old) {
				freqSum[u][old] -= c;
				if(freqSum[u][old] == 0)
					freqSum[u].erase(old);
			}

			cnt[u][c] += f;
			ll now = cnt[u][c];
			freqSum[u][now] += c;
			mx[u] = max(mx[u], now);
			
		}

        cnt[v].clear();
        freqSum[v].clear();
	}

	ans[u] = freqSum[u][mx[u]];
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n;
    for(int i = 0; i < n; i++)
    	cin >> color[i];

    for(int i = 0; i < n-1; i++){
    	int u, v;
    	cin >> u >> v;
    	u--, v--;
    	tree[u].pb(v);
    	tree[v].pb(u);
    }

    dfs(0, 0);
  
    for(int i = 0; i < n; i++)
    	cout << ans[i] << " ";
    cout << endl;

	return 0;
}