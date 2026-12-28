/*input 
4

1 1

2 2

3 3

4 4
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
	int n;
	cin >> n;
	pair<int, int> bispos[n];
	map<int, int> diag1, diag2;
	for(int i = 0; i < n; i++) {
		cin >> bispos[i].fst >> bispos[i].snd;
		diag1[bispos[i].fst - bispos[i].snd]++;
		diag2[bispos[i].fst + bispos[i].snd]++;
	}
	int ans = 0;
	for(auto b: bispos) {
		if(diag1[b.fst-b.snd] == 1 && diag2[b.fst+b.snd]==1)
			ans++;
	}
	cout << ans << endl;
	return 0;
}