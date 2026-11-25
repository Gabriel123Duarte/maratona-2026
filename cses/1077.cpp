/*input 
8 3
2 4 3 5 8 1 2 1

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
	vector<int> v(n);
	deque<int> d;
	for(int i = 0; i < n; i++){
		cin >> v[i];
		if(i < k){
			while(!d.empty() && v[d.back()] < v[i]) d.pop_back();
			d.pb(i);
		}

	}

	ll sum = 0;
	for(int i = 0; i < k; i++)
		sum += v[d.front()]-v[i];

	cout << sum;

	for(int i = k; i < n; i++){
		int lastBig = v[d.front()];

		if(!d.empty() && d.front() <= i-k)
			d.pop_front();

		while(!d.empty() && v[d.back()] < v[i]) d.pop_back();
			d.pb(i);

		if(v[d.front()] != lastBig) {
			int diff = v[d.front()] -lastBig;

			if(v[d.front()] > lastBig)
				sum += diff*k;
			else
				sum -= diff*k;
		}

		cout << " " << sum;
	}
	
	return 0;
}