/*input 
XOX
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
	cin >> s;
	if (s == "XXO" || s == "OXX") cout << "Alice\n";
	else if(s == "XOX") cout << "*\n";
	else cout << "?\n";
	return 0;
}