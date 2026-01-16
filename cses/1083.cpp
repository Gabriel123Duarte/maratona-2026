/*input 
5
2 3 1 5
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
	vector<int> ok(n+1);
	int x;
	for(int i = 1; i < n; i++){
		cin >> x;
		ok[x] = 1;
	}
	for(int i = 1; i <= n; i++)
		if(!ok[i]) 
			cout << i << endl;
	return 0;
}