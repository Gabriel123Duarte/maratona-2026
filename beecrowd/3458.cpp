/*input 
10 7
AAACAACTGA
CGGACAA
6
1 1
2 7
5 7
6 7
4 5
6 6
*/
#include <bits/stdc++.h>
using namespace std;

struct SAM {
    struct State {
        int next[4];
        int link;
        int len;
        long long occ; // occurrences in DNA
        State() {
            next[0]=next[1]=next[2]=next[3] = -1;
            link = -1;
            len = 0;
            occ = 0;
        }
    };

    vector<State> st;
    int last;

    SAM(int maxlen = 0) {
        st.reserve(2 * maxlen + 5);
        st.push_back(State());
        st[0].link = -1;
        st[0].len = 0;
        last = 0;
    }

    inline int id(char c){
        if (c=='A') return 0;
        if (c=='C') return 1;
        if (c=='G') return 2;
        return 3; // T
    }

    // extend SAM with a char from DNA; set occ[cur]=1 to count endpos in DNA
    void extend_dna(char cc) {
        int c = id(cc);
        int cur = (int)st.size();
        st.push_back(State());
        st[cur].len = st[last].len + 1;
        st[cur].occ = 1; // each extension in DNA creates a new end position
        int p = last;
        while (p != -1 && st[p].next[c] == -1) {
            st[p].next[c] = cur;
            p = st[p].link;
        }
        if (p == -1) {
            st[cur].link = 0;
        } else {
            int q = st[p].next[c];
            if (st[p].len + 1 == st[q].len) {
                st[cur].link = q;
            } else {
                int clone = (int)st.size();
                st.push_back(st[q]); // copy q
                st[clone].len = st[p].len + 1;
                st[clone].occ = 0; // clone doesn't add new endpos
                while (p != -1 && st[p].next[c] == q) {
                    st[p].next[c] = clone;
                    p = st[p].link;
                }
                st[q].link = st[cur].link = clone;
            }
        }
        last = cur;
    }

    // propagate occ from longer to shorter via suffix links
    void build_occ_propagate() {
        int sz = (int)st.size();
        int maxlen = 0;
        for (auto &s : st) if (s.len > maxlen) maxlen = s.len;
        vector<int> cnt(maxlen + 1, 0);
        for (auto &s : st) cnt[s.len]++;
        for (int i = 1; i <= maxlen; ++i) cnt[i] += cnt[i-1];
        vector<int> order(sz);
        for (int i = sz - 1; i >= 0; --i) order[--cnt[st[i].len]] = i;
        for (int i = sz - 1; i > 0; --i) {
            int v = order[i];
            int p = st[v].link;
            if (p != -1) st[p].occ += st[v].occ;
        }
    }
};

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, M;
    if (!(cin >> N >> M)) return 0;
    string dna, b;
    cin >> dna >> b;

    // 1) Build SAM on DNA
    SAM sam(N);
    for (char c : dna) sam.extend_dna(c);
    sam.build_occ_propagate(); // propagate counts for SAM(DNA)

    int S = (int)sam.st.size();

    // 2) For each prefix of B, compute (state, matched_len)
    // We walk B through SAM(DNA), maintaining v and cur_len = length of current match (longest suffix of prefix that is in DNA)
    vector<int> state_of_prefix(M, 0);
    vector<int> len_of_prefix(M, 0);

    int v = 0;
    int curlen = 0;
    for (int i = 0; i < M; ++i) {
        int c = sam.id(b[i]);
        if (sam.st[v].next[c] != -1) {
            v = sam.st[v].next[c];
            ++curlen;
        } else {
            while (v != -1 && sam.st[v].next[c] == -1) v = sam.st[v].link;
            if (v == -1) {
                v = 0;
                curlen = 0;
            } else {
                curlen = sam.st[v].len + 1;
                v = sam.st[v].next[c];
            }
        }
        state_of_prefix[i] = v;
        len_of_prefix[i] = curlen;
    }

    // 3) Prepare binary lifting on suffix-links for SAM(DNA)
    int LOG = 1;
    while ((1 << LOG) <= S) ++LOG;
    vector<vector<int>> up(LOG, vector<int>(S, -1));
    for (int i = 0; i < S; ++i) up[0][i] = sam.st[i].link;
    for (int k = 1; k < LOG; ++k)
        for (int i = 0; i < S; ++i) {
            int mid = up[k-1][i];
            up[k][i] = (mid == -1 ? -1 : up[k-1][mid]);
        }

    int Q;
    cin >> Q;
    while (Q--) {
        int A, Bpos;
        cin >> A >> Bpos;
        int l = A - 1, r = Bpos - 1;
        int L = r - l + 1;
        int stv = state_of_prefix[r];
        int matched_len = len_of_prefix[r];
        if (matched_len < L) {
            cout << 0 << '\n';
            continue;
        }
        int cur = stv;
        // climb up to the minimal ancestor with len >= L
        for (int k = LOG - 1; k >= 0; --k) {
            int anc = up[k][cur];
            if (anc != -1 && sam.st[anc].len >= L) cur = anc;
        }
        cout << sam.st[cur].occ << '\n';
    }

    return 0;
}
