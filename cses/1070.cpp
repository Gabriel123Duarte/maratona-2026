/*input 
5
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
	srand(time(NULL));
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n;
	cin >> n;
	if(n == 2 || n == 3) {
		cout << "NO SOLUTION\n";
		return 0;	
	}

	for(int i = 2; i <= n; i += 2)
		cout << i << " ";
	for(int i = 1; i <= n; i += 2)
		cout << i << " ";
	cout << endl;	
	return 0;
}