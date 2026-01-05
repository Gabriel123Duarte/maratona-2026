/*input 
4
12 15 1 20
4
8 4 2 1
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
	vector<ii> v[32];
	int nums[n];
	for(int i = 0; i < n; i++)
		cin >> nums[i];

	sort(nums, nums+n);
	reverse(nums, nums+n);

	for(int i = 0; i < n; i++){
		int val = nums[i];
		for(int j = 31; j >= 0; j--){
			if(val & (1<<j)) {
				v[j].pb({val, i});
			}
		}
	}

	for(int i = 0; i < 32; i++){
		sort(all(v[i]));
		reverse(all(v[i]));
	}


	for(int i = 0; i < n; i++) {
		int val = nums[i];
		// cout << "Fazendo " << val << endl;
		for(int j = 31; j >= 0; j--){
			if (!(val&(1<<j))) {
				if (!v[j].size()) continue;
				ii less = v[j].back();
				if(less.snd <= i) continue;
				v[j].pop_back();
				val |= 1<<j;
				nums[less.snd] ^= 1<<j;
			}
		}
		// cout << "FEz " << val << endl;
		nums[i] = val;
	}
	for(int i = 0; i < n; i++) cout << nums[i] << " ";
	cout << endl;		
	return 0;
}