/*input 
4
3 1 3
4 1 3
8 2 4
4 3 4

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
	int n, l, r;
	cin >> n >> l >> r;
	
	vector<int> pref(n+1);
	pref[0] = 0;

	for(int i = 1; i <= n; i++){
		if (i < r) pref[i] = i;
		else if(i == r) pref[i] = pref[l-1];
		else pref[i] = i+1;
	}

	for(int i = 1; i <= n; i++)
		cout << (pref[i]^pref[i-1]) << " ";
	cout << endl;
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