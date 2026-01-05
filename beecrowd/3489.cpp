/*input 
1.5 2.5 3.5 4.5 5.5
6.0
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
	string s;
	getchar();
	getline(cin, s);
	
	vector<double> nums;
	double num = 0;
	for(auto c: s) {
		if(c == ' ') {
			nums.pb(num)
			num  = 0;
		} else if(c == '.') {
			nums
		}
	}


	return 0;
}