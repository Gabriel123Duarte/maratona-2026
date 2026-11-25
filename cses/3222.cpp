/*input 
8 3
1 2 3 2 5 2 2 2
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
	int n, k;
	cin >> n >> k;
	int v[n];
	set<int> st;
	map<int, int> freq;
	for(int i = 0; i < n; i++){
		cin >> v[i];

		if (i < k){
			st.insert(v[i]);
			freq[v[i]]++;
		}
	}

	cout << st.size();

	for(int i = k; i < n; i++){
		freq[v[i]]++;
		st.insert(v[i]);
		freq[v[i-k]]--;
		if(!freq[v[i-k]])
			st.erase(v[i-k]);


		cout << " " << st.size();
	}
	cout << endl;
	return 0;
}