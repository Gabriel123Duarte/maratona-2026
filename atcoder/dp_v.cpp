/*input 
1 100
1 2
2 3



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
int n;
ll m;
vector<int> tree[maxn];
ll down[maxn], up[maxn];


void dfs(int u, int p){
	down[u] = 1;
	for(auto v : tree[u]) {
		if(v == p) continue;
		dfs(v, u);
		down[u] = down[u] * (1 + down[v]) % m;
	}
}


void dfs2(int u, int p){
	 int d = tree[u].size();
    vector<ll> pref(d+1,1), suf(d+1,1);

    for(int i = 0; i < d; i++){
        int v = tree[u][i];
        ll val = (v == p ? 1 : (1 + down[v]) % m);
        pref[i+1] = pref[i] * val % m;
    }
    for(int i = d-1; i >= 0; i--){
        int v = tree[u][i];
        ll val = (v == p ? 1 : (1 + down[v]) % m);
        suf[i] = suf[i+1] * val % m;
    }

    for(int i = 0; i < d; i++){
        int v = tree[u][i];
        if(v == p) continue;

        ll prod_others = pref[i] * suf[i+1] % m;

        up[v] = (1 + up[u] * prod_others % m) % m;

        dfs2(v, u);
    }
}



int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n >> m;
    int u, v;
    for(int i = 1; i < n; i++){
    	cin >> u >> v;
    	u--, v--;
    	tree[u].pb(v);
    	tree[v].pb(u);
    }	

	
    dfs(0, -1);
    up[0] = 1;
    dfs2(0, -1);
    // cout << dp[0][1] << endl;
    for(int i = 0; i < n; i++)
    	cout << (down[i]*up[i])%m << endl;
	return 0;
}