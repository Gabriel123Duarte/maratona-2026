/*input 
4 8
2 7 5 1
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
	int n, m;
	cin >> n >> m;
	vector<ii> arr(n);
	for(int i = 0; i < n; i++) {
		cin >> arr[i].fst;
		arr[i].snd = i+1; 
	}

	sort(all(arr));
	for(int i = 0; i < n; i++){
		int l = 0, r = n-1;
		while(l != r){
			int need = m-arr[i].fst;
			if(i != l && r != i && arr[l].fst + arr[r].fst == need) {
				cout << arr[i].snd << " " << arr[l].snd << " " << arr[r].snd << endl;
				return 0; 
			}

			if(arr[l].fst + arr[r].fst < need)
				l++;
			else
				r--;
		}
	}
	cout << "IMPOSSIBLE\n";
	return 0;
}