/*input 
5 4
bon*
fon*
n*no
*eto
*ano	
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, C;
    cin >> N >> C;

    vector<string> words(N);

    for (int i = 0; i < N; i++) {
        cin >> words[i];
    }

    // map[p][key] = quantas palavras têm '*' na posição p e têm 'key'
    vector< unordered_map<string,int> > maps(C);

    // Construir os mapas
    for (int i = 0; i < N; i++) {
        const string &w = words[i];

        int posStar = -1;
        for (int j = 0; j < C; j++) {
            if (w[j] == '*') {
                posStar = j;
                break;
            }
        }

        string key;
        key.reserve(C-1);

        for (int j = 0; j < C; j++) {
            if (j != posStar) key.push_back(w[j]);
        }

        maps[posStar][key]++;
    }

    long long bestCount = -1;
    string bestWord(C, 'z');

    // Gerar candidatos
    for (int i = 0; i < N; i++) {
        const string &w = words[i];

        int posStar = -1;
        for (int j = 0; j < C; j++) {
            if (w[j] == '*') { posStar = j; break; }
        }

        for (char ch = 'a'; ch <= 'z'; ch++) {
            string P = w;
            P[posStar] = ch;

            long long cnt = 0;

            // contar compatibilidades
            for (int p = 0; p < C; p++) {
                string keyp;
                keyp.reserve(C-1);
                for (int j = 0; j < C; j++) {
                    if (j != p) keyp.push_back(P[j]);
                }

                auto it = maps[p].find(keyp);
                if (it != maps[p].end()) cnt += it->second;
            }

            if (cnt > bestCount || (cnt == bestCount && P < bestWord)) {
                bestCount = cnt;
                bestWord = P;
            }
        }
    }

    cout << bestWord << " " << bestCount << "\n";
    return 0;
}