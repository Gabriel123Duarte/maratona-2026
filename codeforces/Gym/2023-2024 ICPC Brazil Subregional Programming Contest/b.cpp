/*input 
5
3 4 5 1 2
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;
#define maxn 1000010
int v[maxn], pos[maxn];


int main(){
 	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n;
	cin >> n;
	
	for(int i = 1; i <= n; i++){
		cin >> v[i];
		pos[v[i]] = i;
	}

	ll ans = 1;
	for(int x = 1; x < n; x++)
		if(pos[x+1] < pos[x])
			ans++;

	if(ans <= 1) {
		cout << 0 << endl;
		return 0;
	}
		
	int k = 0;
	ll pow2 =1;
	while(pow2 < ans) {
		pow2 <<= 1;
		k++;
	}

	cout << k << endl;
	return 0;
}