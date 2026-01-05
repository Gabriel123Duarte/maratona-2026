/*input 
1
10 5
8 7
2
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

int value(int x){
	return x >= 11 ? 10 : x;
}

int main(){
	int n;
	cin >> n;
	vector<int> v(15, 4);
	
	int a, b;
	int sumJ = 0, sumM = 0;
	cin >> a >> b;
	v[a]--;
	v[b]--;
	sumJ = value(a)+value(b);
	cin >> a >> b;
	v[a]--;
	v[b]--;
	sumM = value(a)+value(b);
	

	while(n--){
		cin >> a;
		v[a]--;
		sumM += value(a);
		sumJ += value(a);
	}

	// cout << sumM << " " << sumJ << endl;
	int ans = -1;
	for(int i = 1; i <= 13; i++){
		if(v[i]) {
			if(sumM+value(i) == 23 || (sumJ+value(i) > 23 && sumM+value(i) <= 23)) {
				ans = i;
				break;
			}
		}
	}
	cout << ans << endl;
	return 0;
}