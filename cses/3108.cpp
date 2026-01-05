/*input 
4 9
1 6 3 -3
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
	int n, k;
	cin >> n >> k;
	vector<int> v(n);
	for(auto &x : v)
		cin >> x;
	sort(all(v));
	
	ll totalNumbers = 0;
	int num = 0;
	for(int i = 0; i < n; i++){
		if (i == 0) {
			totalNumbers += 1;
		} else {
			ll sum = 1;
			for(int j = n; j > n-i; j--)
				sum *= (ll)j;
			totalNumbers += sum;
		}
		if(totalNumbers >= k){
			num = i;
			break;
		}
	}

	cout << num << endl;

	return 0;
}

/*
0 = 1
1 = 4
2 = 4*3/2 = 6
3 = 4*3*2 = 4
4 = 1


  1 4 6 4 1 = 16 


*/
