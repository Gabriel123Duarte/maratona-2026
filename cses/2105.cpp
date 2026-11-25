/*input 
abaa
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

#define MAXN 500100
int suffix[MAXN], n;
int RA[MAXN], aux[MAXN], lcp[MAXN], invSuffix[MAXN];
string p;


void saFast(){
	n = p.size();
	memset(RA, 0, sizeof RA);
	for(int i = 0; i < n; i++){
		suffix[i] = i;
		RA[i] = p[i];
	}
	
	for(int k = 1; k < n; k <<= 1){
		 auto cmp = [&](int i, int j) {
            if (RA[i] != RA[j]) return RA[i] < RA[j];
            int ri = (i + k < n) ? RA[i + k] : -1;
            int rj = (j + k < n) ? RA[j + k] : -1;
            return ri < rj;
        };

        sort(suffix, suffix + n, cmp);

		aux[suffix[0]] = 0;
		int newRa = 0;
		for(int i = 1; i < n; i++){
			if(RA[suffix[i]] == RA[suffix[i-1]] && 	RA[suffix[i]+k] == RA[suffix[i-1]+k])
				aux[suffix[i]] = newRa;
			else
				aux[suffix[i]] = ++newRa;
		}
		for(int i = 0; i < n; i++)
			RA[i] = aux[i];
		if(RA[suffix[n-1]] == n-1)
			break;
	}
}
	
void lcpFast(){
	lcp[n-1] = 0;
	for(int i = 0; i < n; i++)
		invSuffix[suffix[i]] = i;
	
	int k = 0;
	for(int i = 0; i < n; i++){
		if(invSuffix[i] == n-1){
			k = 0;
			continue;
		}
		int j = suffix[invSuffix[i]+1];
		while(i+k<n && j+k<n && p[i+k]==p[j+k]) k++;
		lcp[invSuffix[i]] = k;
		if(k)
			k--;
	}
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	cin >> p;
	p += "$";

	saFast();
	lcpFast();
	ll ans = 0;
	for(int i = 0; i < n; i++)
		ans += n-1-i-lcp[i];
	cout << ans << endl;		
	return 0;
}