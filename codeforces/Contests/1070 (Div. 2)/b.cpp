/*input 
5
1
1
3
101
4
0110
11
10101010100
2
11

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
	int t;
	cin >> t;
	while(t--){
		int n;
		cin >> n;
		string s;
		cin >> s;
		int ans = 0;
		s = s+s;
		int lastOne = 0;
		for(int  i = 0; i < n; i++)
			if(s[i] == '1')
				lastOne = i;
		
		for(int i = n; i < s.size(); i++){
			if(s[i] == '1') lastOne = i;
			else ans = max(ans, i-lastOne);
		}
		cout << ans << endl;
	}
	return 0;
}