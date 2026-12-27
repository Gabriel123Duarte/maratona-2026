/*input 
1 2 3 10000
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
    ll a, b, c, n;
    cin >> a >> b >> c >> n;
    ll diff = b-a;
    ll multi = (c-b)/diff;
    n--;
    cout << a + diff*multi*n << endl;
	return 0;
}