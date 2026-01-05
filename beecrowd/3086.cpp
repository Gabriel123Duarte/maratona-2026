/*input
14 3
loreerolmippim
lore
mip
pim
8 4
fghhgfgf
f
fg
hg
gf
*/

#include <bits/stdc++.h>
using namespace std;

// mapa de caracteres alfanuméricos para índice [0..61]
int chr_id(char c){
    if(c >= '0' && c <= '9') return c - '0';            // 0..9
    if(c >= 'A' && c <= 'Z') return 10 + (c - 'A');    // 10..35
    return 36 + (c - 'a');                             // 36..61
}

struct Aho {
    struct Node {
        int next[62];
        int link;
        vector<int> out; // armazenar tamanhos das palavras que terminam aqui
        Node(){
            fill(begin(next), end(next), -1);
            link = -1;
        }
    };
    vector<Node> t;
    Aho(){ t.emplace_back(); }

    void add(const string &s){
        int v = 0;
        for(char ch : s){
            int id = chr_id(ch);
            if(t[v].next[id] == -1){
                t[v].next[id] = (int)t.size();
                t.emplace_back();
            }
            v = t[v].next[id];
        }
        t[v].out.push_back((int)s.size());
    }

    void build(){
        queue<int> q;
        t[0].link = 0;
        // set missing transitions at root to 0
        for(int c = 0; c < 62; ++c){
            int nxt = t[0].next[c];
            if(nxt != -1){
                t[nxt].link = 0;
                q.push(nxt);
            } else {
                t[0].next[c] = 0;
            }
        }
        while(!q.empty()){
            int v = q.front(); q.pop();
            for(int c = 0; c < 62; ++c){
                int u = t[v].next[c];
                if(u != -1){
                    t[u].link = t[t[v].link].next[c];
                    // propagar saídas (não estritamente necessário armazenar ids, apenas tamanhos)
                    for(int x : t[t[u].link].out)
                        t[u].out.push_back(x);
                    q.push(u);
                } else {
                    t[v].next[c] = t[t[v].link].next[c];
                }
            }
        }
    }
};

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m;
    while ( (cin >> n >> m) ){
        string S;
        cin >> S;
        vector<string> V(m);
        for(int i = 0; i < m; ++i) cin >> V[i];

        // Aho-Corasick
        Aho aho;
        for(int i = 0; i < m; ++i) aho.add(V[i]);
        aho.build();

        // forbidden[a][b] = true se existir algum Vi contido totalmente em S[a..b]
        vector<vector<char>> forbidden(n, vector<char>(n, 0));

        // percorre S com o automato e para cada ocorrência [l..r] marca (a<=l, b>=r)
        int state = 0;
        for(int pos = 0; pos < n; ++pos){
            int id = chr_id(S[pos]);
            state = aho.t[state].next[id];
            // para cada padrão que termina aqui
            for(int L : aho.t[state].out){
                int r = pos;
                int l = pos - L + 1;
                if(l < 0) continue;
                for(int a = 0; a <= l; ++a){
                    for(int b = r; b < n; ++b){
                        forbidden[a][b] = 1;
                    }
                }
            }
        }

        // Manacher para todos os palíndromos
        // d1: raios de palíndromos ímpares (centro em i)
        vector<int> d1(n);
        int l = 0, r = -1;
        for(int i = 0; i < n; ++i){
            int k = (i > r) ? 1 : min(d1[l + r - i], r - i + 1);
            while(0 <= i - k && i + k < n && S[i - k] == S[i + k]) ++k;
            d1[i] = k;
            if(i + k - 1 > r){
                l = i - k + 1;
                r = i + k - 1;
            }
        }
        // d2: raios de palíndromos pares (centro entre i-1 e i)
        vector<int> d2(n);
        l = 0; r = -1;
        for(int i = 0; i < n; ++i){
            int k = (i > r) ? 0 : min(d2[l + r - i + 1], r - i + 1);
            while(0 <= i - k - 1 && i + k < n && S[i - k - 1] == S[i + k]) ++k;
            d2[i] = k;
            if(i + k - 1 > r){
                l = i - k;
                r = i + k - 1;
            }
        }

        long long ans = 0;
        // contar palíndromos ímpares
        for(int center = 0; center < n; ++center){
            for(int radius = 1; radius <= d1[center]; ++radius){
                int a = center - (radius - 1);
                int b = center + (radius - 1);
                if(!forbidden[a][b]) ++ans;
            }
        }
        // pares
        for(int center = 0; center < n; ++center){
            for(int radius = 1; radius <= d2[center]; ++radius){
                int a = center - radius;
                int b = center + radius - 1;
                if(!forbidden[a][b]) ++ans;
            }
        }

        cout << ans << "\n";
    }
    return 0;
}
