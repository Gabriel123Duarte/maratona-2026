/*input 
6
4
1 4 6 1
3 2 3 7
6
20 11 1 7 7 0
14 8 3 6 17 6
4
2 6 3 6
3 4 7 1
5
1 4 5 5 3
6 7 1 2 13
6
9 5 9 17 17 6
1 13 6 13 1 15
5
2 3 8 1 5
3 1 6 14 7


*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

void resolve(){
	int n;
	cin >> n;
	vector<int> a(n), b(n);
	for(auto &v: a) cin >> v;
	for(auto &v: b) cin >> v;		

	int x = 0;
	for(int i = 0; i < n; i++){
		x ^= a[i] ^ b[i];
	}
	if (!x) {
		cout << "Tie\n";
		return;
	}
	int k = 31 - __builtin_clz(x);

	int lastIdx = 0;
	for(int i = 0; i < n; i++)
		if(((a[i] ^ b[i]) >> k) & 1)
			lastIdx = i;

  	if (!(lastIdx&1)) cout << "Ajisai\n";
    else cout << "Mai\n";
    
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--){
    	resolve();
    }
	return 0;
}