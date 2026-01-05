/*input 
3
4
5 7 2 5
2
4 1
3
4 4 4

*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

#define maxn 200010
int n;
int mex[maxn];


int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;

    // mex[0] = 0;
	// for(int i = 1; i < maxn; i++){
	// 	set<int> st;
	// 	for(int j = 1; j <= 3; j++){
	// 		if(i-j >= 0){
	// 			st.insert(mex[i-j]);
	// 		}
	// 	}		
	// 	for(int n = 0; n < maxn; n++)
	// 		if(!st.count(n)) {
	// 			mex[i] = n;
	// 			break;
	// 		}
	// }

	// for(int i = 1; i <= 20; i++)
	// 	cout << mex[i] << " ";
	// cout << endl;

    while(t--){
    	cin >> n;

		int xore = 0, x;
		while(n--){
			cin >> x;
			xore ^= x%4;
		}
		cout << (xore ? "first" : "second") << endl;
    }
	
	return 0;
}