/*input 
bbaabbabaa

*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef unsigned long long ull;
typedef pair<int, int> ii;

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	string s;
	cin >> s;
	int n = s.size();
	string t = s+s;
	int m = t.size();

	
	const int p = 131;
	vector<ull> p_pow(m+1);
	p_pow[0] = 1;
	for(int i = 1; i <= m; i++)
		p_pow[i] = p_pow[i-1]*p;
	
	vector<ull> h(m+1, 0);
	for(int i = 0; i < m; i++)
		h[i+1] = h[i] * p + (t[i]-'a'+1);

     auto get_hash = [&](int l, int r) {
        return h[r] - h[l] * p_pow[r - l];
    };


    auto smaller = [&](int i, int j) {
        int lo = 0, hi = n;
        while (lo < hi) {
            int mid = (lo + hi) / 2;
            if (get_hash(i, i + mid + 1) == get_hash(j, j + mid + 1))
                lo = mid + 1;
            else
                hi = mid;
        }
        if (lo == n) return false;
        return t[i + lo] < t[j + lo];
    };

	int ans = 0;
	for(int i = 1; i < n; i++)
		if(smaller(i, ans)) 
			ans = i;
	cout << t.substr(ans, n) << endl;
	return 0;
}