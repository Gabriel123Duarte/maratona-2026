/*input 
eart

rato

*
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

int getMin(string &s) {
	string t = s+s;
	int n = s.size();
	int i = 0, j = 1, k = 0;
	while(i < n && j < n && k < n) {
		if(t[i + k] == t[j + k]) {
			k++;
		} else if(t[i + k] > t[j+k]){
			i += k+1;
			if(i==j) i++;
			k = 0;
		} else {
			j += k + 1;
			if(i==j) j++;
			k = 0;
		}
	}
	return min(i, j);
}

int getMax(string &s) {
	string t = s+s;
	int n = s.size();
	int i = 0, j = 1, k = 0;
	while(i < n && j < n && k < n) {
		if(t[i + k] == t[j + k]) {
			k++;
		} else if(t[i + k] < t[j+k]){
			i += k+1;
			if(i==j) i++;
			k = 0;
		} else {
			j += k + 1;
			if(i==j) j++;
			k = 0;
		}
	}
	return min(i, j);
}


int main(){
	string s;
	int cnt = 1;
	while(cin >> s) {
		if(s == "*") break;

		printf("Caso %d: ", cnt++);
		int a = getMin(s);
		int b = getMax(s);
		cout << s.substr(a) + s.substr(0, a) << " " << s.substr(b) + s.substr(0, b) << endl;
	}
	return 0;
}