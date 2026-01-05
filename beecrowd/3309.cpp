/*input 
3

2 3 5
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

bool isHappy(int n) {
	if(n == 1)	return true;
	int aux = n;
	map<int, int> mp;
	mp[n] = 1;
	do {
		int sum = 0;
		while(aux) {
			sum += (aux%10)*(aux%10);
			aux /= 10;
		}
		aux = sum;
		if(mp[aux])
			break;
		mp[aux]++;
		// cout << aux << " " << n << endl;
	}while(aux != 1 && aux != n);
	return aux == 1;
}

int main(){
	int ans = 0;
	int n, x;
	cin >> n;
	while(n--){
		cin >> x;
		ans += isHappy(x);
	}
	cout << ans << endl;
	return 0;
}