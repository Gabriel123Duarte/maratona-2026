/*input 
3
5 8
2 4
3 9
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
	vector<ii> arr;
	vector<int> nums;
	for(int i = 0; i < n; i++){
		int a, b;
		cin >> a >> b;
		arr.pb({a, b});
		nums.pb(a);
		nums.pb(b);
		nums.pb(b+1);
	}

	sort(all(nums));
	nums.erase(unique(all(nums)), nums.end());


	int maxi = nums.size();
	vector<int> pref(maxi+1, 0);
	for(int i = 0; i < n; i++){
		int a = lower_bound(all(nums), arr[i].fst)-nums.begin();
		int b = lower_bound(all(nums), arr[i].snd+1)-nums.begin();		
		pref[a]++;
		pref[b]--;
	}

	int ans = 0, sum = 0;
	for(int i = 1; i < maxi; i++)
		pref[i] += pref[i-1];
	cout << *max_element(all(pref)) << endl;
	return 0;
}