/*input 
24 23 14 15 28 29 54

74 15 63 87 95 12 11

17 18 15 20 67 36 24

14 12 15 87 36 25 47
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
	int sum = 0, ans = 0, x;
	for(int i = 0; i < 4; i++) {
		sum = 0;
		for(int j = 0; j < 7; j++) {
			cin >> x;
			sum += x;
		}
		ans = max(ans, sum);
	}
	int resp = ans;
	string bin = "";
	while(ans){
		bin = ((ans&1) ? "1" : "0") + bin;
		ans >>= 1;
	}
	cout << resp << " = " << bin << endl;
	return 0;
}