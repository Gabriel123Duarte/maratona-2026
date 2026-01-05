/*input 
10 10 2
3 7 4
5 4 4
*/

#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> ii;

#define pb push_back
const int maxn = 1020;

vector<int> g[maxn];
int vis[maxn];

void dfs(int u){
    vis[u] = 1;
    for(int v : g[u])
        if(!vis[v])
            dfs(v);
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int m, n, k;
    cin >> m >> n >> k;

    vector<ii> p(k);
    vector<ll> s(k);

    // Limpa todo o grafo (mais seguro)
    for(int i = 0; i < maxn; ++i) g[i].clear();

    // 0 - esquerda, 1 - direita, 2 - baixo, 3 - cima
    for(int i = 0; i < k; ++i){
        cin >> p[i].first >> p[i].second >> s[i];

        if(p[i].first - s[i] <= 0){
            g[0].pb(i+4); g[i+4].pb(0);
        }
        if(p[i].first + s[i] >= m){
            g[1].pb(i+4); g[i+4].pb(1);
        }
        if(p[i].second - s[i] <= 0){
            g[2].pb(i+4); g[i+4].pb(2);
        }
        if(p[i].second + s[i] >= n){
            g[3].pb(i+4); g[i+4].pb(3);
        }
    }

    // liga sensores entre si se tocarem/overlap
    for(int i = 0; i < k; ++i){
        for(int j = i+1; j < k; ++j){
            ll dx = (ll)p[i].first - (ll)p[j].first;
            ll dy = (ll)p[i].second - (ll)p[j].second;
            ll dist2 = dx*dx + dy*dy;
            ll R = s[i] + s[j];
            if(dist2 <= R*R){
                g[i+4].pb(j+4);
                g[j+4].pb(i+4);
            }
        }
    }

    // testar esquerda -> direita
    memset(vis, 0, sizeof vis); 
    dfs(0);
    if(vis[1]){
        cout << "N\n";
        return 0;
    }

    // testar baixo -> cima
    memset(vis, 0, sizeof vis);  
    dfs(2);
    if(vis[3]){
        cout << "N\n";
        return 0;
    }

    cout << "S\n";
    return 0;
}