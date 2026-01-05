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

#define maxn 1000010
int n, k;
int p[maxn], mex[maxn];


int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	cin >> n >> k;
	for(int i = 0; i < k; i++)
		cin >> p[i];

		
	for(int i = 1; i < maxn; i++){
		for(int j = 0; j < k ; j++){
			if(i-p[j] >= 0 && !mex[i-p[j]]){
				mex[i] = 1;
			}
		}		
	}

	for(int i = 1; i <= n; i++)
		cout << (mex[i] ? "W" : "L"); 
	cout << endl;
	return 0;
}