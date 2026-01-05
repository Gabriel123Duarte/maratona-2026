/*input 
3
4
5 7 2 5
2
4 1
3
3 5 6

*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

void resolve(){
	int n, x;
	cin >> n;
	int xore = -1;
	while(n--){
		cin >> x;
		if(xore == -1)
			xore = x;
		else 
			xore ^= x;
	}
	puts(xore ? "first" : "second");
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