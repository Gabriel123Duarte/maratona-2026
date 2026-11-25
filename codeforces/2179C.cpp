/*input 
3
3
7 13 19
2
2 3
7
11 74 5 22 52 97 82

*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

int gcd(int a, int b){
	return !b ? a : gcd(b, a%b);
}

void resolve(){
	int n;
	cin >> n;
	int v[n];
	for(int i = 0; i < n; i++)
		cin >> v[i];
	sort(v, v+n);

	cout << max(v[0], v[1]-v[0]) << endl;
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--){
    	resolve();
    }
	return 0;
}