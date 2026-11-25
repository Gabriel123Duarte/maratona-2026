/*input 
5
3 2 4 1 4
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n;
	cin >> n;
	vector<ii> v(n);
	for(int i  = 0; i < n; i++){
		cin >> v[i].fst;
		v[i].snd = i;
	}
	sort(all(v), [](ii a, ii b){
		if(a.fst != b.fst) return a.fst < b.fst;
		return a.snd < b.snd;
	});
	int ans = 0;
	for(int i = 0; i < n; i++)
		ans = max(ans, v[i].snd-i);
	cout << ans << endl;
	return 0;
}