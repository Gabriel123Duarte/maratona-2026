/*input 
10
1 2 3 4 5 6 7 8 9 10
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
	int n;
	cin >> n;
	int v[n];
	map<int, int> mp;
	for(int i = 0; i < n; i++){
		cin >> v[i];
		mp[v[i]] = 1;
	}

	int a = 0, b = 0;
	set<int> st;
	for(int i = 0; i < n; i++){
		int x = v[i];


		if(x&1)
			x = (x*3)+1;
		else 
			x /= 2;

		if(mp[x]){
			st.insert(x);
			b++;
		}

	
	}


	for(auto x : st){

		if(x&1)
			x = (x*3)+1;
		else 
			x /= 2;

		if(mp[x]){
			a++;
		}
	}
	printf("E = %d || E = %d\n", a, b);	
	return 0;
}