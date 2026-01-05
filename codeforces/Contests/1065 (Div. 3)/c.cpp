/*input 
6
4
1 0 0 1
1 0 1 1
6
0 1 1 1 1 0
0 0 1 0 1 1
4
0 0 1 0
1 0 1 1
5
1 0 1 1 1
0 1 1 1 0
6
1 1 1 1 1 1
1 1 1 1 1 1
5
0 1 0 0 1
1 0 0 1 1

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

	int lastIdx = 0;
	for(int i = 0; i < n; i++)
		if(a[i] ^ b[i])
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