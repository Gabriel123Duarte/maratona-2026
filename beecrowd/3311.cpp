/*input 
28

Amanda

Hudson

Breno

Dimas

Douglas

Elyssa

Fabiana

Gabriel

Gerivaldo

Guilherme

Anelize

Hercules

Higor

Hyerre

Ivan

Jean

Paulo

Mikael

Vicente

Wilian

Lucas

Mateus

Thiago

Robson

Thuani

Widimarque

Deive

Anderson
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
	int n;
	cin >> n;
	pair<char, pair<int, string> > v[n];
	for(int i = 0; i < n; i++) {
		cin >> v[i].snd.snd;
		v[i].fst = v[i].snd.snd[0];
		v[i].snd.fst = i;
	}
	sort(v, v+n);
	for(int i = 0; i < n; i++)
		cout << v[i].snd.snd << endl;
	return 0;
}



