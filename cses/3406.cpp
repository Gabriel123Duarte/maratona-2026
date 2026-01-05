/*input 
5
1 
2 
3
42
10000000000000
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

void resolve(){
	
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);

    vector<ll> nums;
    for(ll n = 1; n*(n+1)/2 <= 1e12; n++)
    	nums.pb(n*(n+1)/2);
    
    reverse(all(nums));

   
    


    int t;
    cin >> t;
    while(t--){
    	ll num;
    	cin >> num;
    	int cnt = 0;
    	for(int i = 0; i < nums.size(); i++)
    		if(nums[i] <= num){
    			num -= nums[i];
    			cnt++;
    			i--;
    		}
    	cout << cnt << endl;
    }
	return 0;
}