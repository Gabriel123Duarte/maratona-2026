/*input 
5 15 2 9 35 42
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;
const ll modn = 1e9+7;

ll l1, r1, l2, r2, l3, r3;
ll dp[32][2][2][2];

vector<int> bitsA, bitsB, bitsC;
ll fexp(ll a, ll e) {
	if(e == 0)
		return 1;
	if(e == 1)
		return a%modn;
	ll x = fexp(a, e/2);
	ll ans = (x*x)%modn;
	if(e&1) 
		ans = (ans*a)%modn;
	return ans%modn;
}

ll inv(ll a) {
	return fexp(a%modn, modn-2);
}


ll solveDp(int pos, int a, int b, int c) {
	if(pos < 0) return 1;
	ll &ans = dp[pos][a][b][c];
	if(ans != -1)
		return ans;
	ans = 0;

	int limA = a ? 1 : bitsA[pos];
	int limB = b ? 1 : bitsB[pos];
	int limC = c ? 1 : bitsC[pos];

	for(int ba = 0; ba <= limA; ba++)
		for(int bb = 0; bb <= limB; bb++){
			int bx = ba ^ bb;
			if( bx > limC ) continue;
			ans = (ans + solveDp(pos-1, a | (ba < bitsA[pos]), b | (bb < bitsB[pos]), c | (bx < bitsC[pos])))%modn;
		}

	return ans;
}

ll preDp(ll a, ll b, ll c) {
	if(a < 0 || b < 0 || c < 0) return 0;
	bitsA.resize(32, 0);
	bitsB.resize(32, 0);
	bitsC.resize(32, 0);
	for(int i = 0; i < 32; i++){
		bitsA[i] = ((a >> i) & 1LL) ? 1 : 0; 
		bitsB[i] = ((b >> i) & 1LL) ? 1 : 0;
		bitsC[i] = ((c >> i) & 1LL) ? 1 : 0;
	}

	memset(dp, -1, sizeof dp);
	return solveDp(31, 0, 0, 0);
}

ll solve() {
	ll pairsLessR3 = 0;
	pairsLessR3 = (pairsLessR3 + preDp(r1, r2, r3)) %modn;
	pairsLessR3 = (pairsLessR3 - preDp(l1-1, r2, r3) + modn) %modn;
	pairsLessR3 = (pairsLessR3 - preDp(r1, l2-1, r3) + modn) %modn;
	pairsLessR3 = (pairsLessR3 + preDp(l1-1, l2-1, r3)) %modn;

	ll pairsLessL3 = 0;
	pairsLessL3 = (pairsLessL3 + preDp(r1, r2, l3-1)) %modn;
	pairsLessL3 = (pairsLessL3 - preDp(l1-1, r2, l3-1) + modn) %modn;
	pairsLessL3 = (pairsLessL3 - preDp(r1, l2-1, l3-1) + modn) %modn;
	pairsLessL3 = (pairsLessL3 + preDp(l1-1, l2-1, l3-1)) %modn;

	return (pairsLessR3 - pairsLessL3 + modn)%modn;
}

int main(){
	cin >> l1 >> r1 >> l2 >> r2 >> l3 >> r3;

	ll a = (r1-l1+1)%modn;
	ll b = (r2-l2+1)%modn;
	ll c = (r3-l3+1)%modn;
	ll total = (((a*b)%modn)*c)%modn;


	ll good = solve();
	ll fav = (total-good);
	if (fav < 0) fav += modn;


	ll ans = (fav * inv(total))%modn;
	
	cout << ans << endl;
	return 0;
}