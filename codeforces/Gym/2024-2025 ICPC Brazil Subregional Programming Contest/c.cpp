/*input 
7
1 2 1 3 1 2 1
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



ll gcd(ll a, ll b){
	return !b ? a : gcd(b, a%b);
}

vector<int> build_sa(const vector<int>& s) {
    int n = (int)s.size();
    vector<int> sa(n), ranks(n), tmp(n);


    vector<pair<int,int>> ord(n);
    for (int i = 0; i < n; ++i) ord[i] = {s[i], i};
    sort(ord.begin(), ord.end());
    int r = 0;
    for (int i = 0; i < n; ++i) {
        if (i && ord[i].first != ord[i-1].first) ++r;
        ranks[ord[i].second] = r;
    }
    
    for (int i = 0; i < n; ++i) sa[i] = i;

    for (int k = 1;; k <<= 1) {
        auto cmp = [&](int i, int j)->bool {
            if (ranks[i] != ranks[j]) return ranks[i] < ranks[j];
            int ri = (i + k < n) ? ranks[i + k] : -1;
            int rj = (j + k < n) ? ranks[j + k] : -1;
            return ri < rj;
        };
        sort(sa.begin(), sa.end(), cmp);

        tmp[sa[0]] = 0;
        for (int i = 1; i < n; ++i) {
            tmp[sa[i]] = tmp[sa[i-1]] + (cmp(sa[i-1], sa[i]) ? 1 : 0);
        }
        ranks = tmp;
        if (ranks[sa[n-1]] == n-1) break;
    }
    return sa;
}


vector<int> build_lcp(const vector<int>& s, const vector<int>& sa) {
    int n = (int)s.size();
    vector<int> rank(n), lcp(max(0,n-1));
    for (int i = 0; i < n; ++i) rank[sa[i]] = i;
    int h = 0;
    for (int i = 0; i < n; ++i) {
        int r = rank[i];
        if (r == 0) { h = 0; continue; }
        int j = sa[r-1];
        while (i + h < n && j + h < n && s[i+h] == s[j+h]) ++h;
        lcp[r-1] = h; 
        if (h > 0) --h;
    }
    return lcp;
}

int main(){
	cin >> n;
	vector<int> v(n);
	for(int i = 0; i < n; i++){
		cin >> v[i];
	}

	vector<int> sa = build_sa(v);
	vector<int> lcp = build_lcp(v, sa);


	ll sum = n;
	ll numerator = (1LL*n)*(n+1)/2;
	int idx = 0;

	// cout << numerator << endl;
	stack<pair<ll, int>> st;
	ll curSum = 0;
	for(int i = 0; i < lcp.size(); i++){
		int cnt = 1;
		while(!st.empty() && st.top().fst >= lcp[i]){
			cnt += st.top().snd;
			curSum -= st.top().fst*st.top().snd;
			st.pop();	
		}
		st.push({lcp[i], cnt});
		curSum += 1LL*lcp[i] * cnt;
		numerator += 2*curSum;
		// int minp = lcp[i];
		// for(int j = i; j < lcp.size(); j++){
		// 	minp = min(minp, lcp[j]);
		// 	numerator += 2*minp;
		// }
	}

	ll den = 1LL*n*n;
	ll g = gcd(numerator, den);
	// cout << numerator << " " << g << endl;
	cout << numerator/g << "/" << den/g << endl;

	return 0;
}