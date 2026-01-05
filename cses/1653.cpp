/*input 
4 10
4 8 6 1
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

int n, m;
int v[30];

int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	
    cin >> n >> m;
    for(int i = 0; i < n; i++)
    	cin >> v[i];
    sort(v, v+n, greater<int>());

    int ans = 1<<30;

    int l = 1, r = n;
    while(l <= r){
    	int mid = (l+r)/2;

    	int i = 0, j = n-1;
    	int usou 

    }

    cout << ans << endl;
	return 0;
}