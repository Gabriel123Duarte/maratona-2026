/*input 
3 1
1 1
2 1
3 1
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
	int n, k;
	cin >> n >> k;
	ii v[n];
	for(int i = 0; i < n; i++)
		cin >> v[i].fst >> v[i].snd;
	bool ok = 1;
	for(int i = 0; i < n; i++){
		if(v[v[i].fst-1].snd != v[i].snd){
			ok = false;
		}
	}
	cout << (!ok ? 'N' : 'Y') << endl;
	return 0;
}