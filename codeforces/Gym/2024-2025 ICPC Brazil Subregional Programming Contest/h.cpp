/*input 
101**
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
string a, b;

int toInt(string s){
	int aux = 0;
	for(auto c: s) 
		aux = (aux << 1) | (c-'0');
	return aux;
}

bool isDivisible(string a, int b){
	int rem = 0;
	for(char c: a) {
		rem = ((rem << 1) + (c-'0'))%b;
	}
	return !rem;
}

int main(){
	cin >> a >> b;
	int needA = 0, needB = 0;
	for(auto x : a)
		if(x == '*')	
			needA++;
	for(auto x:b)
		if(x == '*')
			needB++;

	if(!needB && !needA) {
		cout << a << endl;
		return 0;
	}

	for(int i = 0; i < (1<<needA); i++){	
		string auxA = a;
		int id = 0;
		for(int x = 0; x < auxA.size(); x++){
			if(auxA[x] == '*') {
				auxA[x] = i&(1<<id) ? '1' : '0';
				id++;
			}
		}	
		if(!needB) {		
			int div = toInt(b);	
			if(isDivisible(auxA, div)) {
				cout << auxA << endl;
				return 0;
			}
			continue;
		}
		for(int j = 0; j < (1<<needB); j++){
			string auxB = b;
			int id = 0;
			for(int x = 0; x < auxB.size(); x++){
				if(auxB[x] == '*') {
					auxB[x] = j&(1<<id) ? '1' : '0';
					id++;
				}
			}	
			int div = toInt(auxB);
			if(!div) continue;
			if(isDivisible(auxA, div)) {
				cout << auxA << endl;
				return 0;
			}
		}
	}
	return 0;
}