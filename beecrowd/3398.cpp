/*input 
2.34
100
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
	double a;
	int b;
	cin >> a >> b;
	cout << fixed << setprecision(2) << a*b << endl;
	return 0;
}