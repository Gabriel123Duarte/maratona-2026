/*input 
10
1 0 0 1 1 0 1 1 1 0
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

#define maxn 100010
ll v[maxn], ans[maxn], n;


int main(){
	cin >> n;
	
	for(int i = 1; i <= n; i++)
		cin >> v[i];

	int penultimo = -1, ultimo = -1;
	int zeros = 0;
	for(int i = 1; i <= n; i++){
		if (!v[i]) {
			ans[i] = ans[i-1];
			zeros++;
		} else {
			ans[i] = 1 + zeros;
			if(penultimo != -1 && ultimo != -1) {
				ans[i] += ans[penultimo];
			} 
			penultimo = ultimo;
			ultimo = i;
			zeros = 0;
		}
	}
	ll resp = 0;
	for(int i = 1; i <= n; i++)
		resp += ans[i];
	cout << resp << endl;
	return 0;
}

/*
		0 1 0 0 
		0 2 2 2
        




		1 0 0 1 1 0 1 1 1 0
		1 1 1 3 2 2 5 3 6 6 



Pares   0 0 0 1 1 1 2 2 3 3
Impares 1 2 3 3 4 5 5 6 6 6 
*/