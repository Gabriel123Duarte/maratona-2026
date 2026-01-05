/*input 
6
1 12 21 23 33 34
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;
#define maxn 110
#define inf 1<<30
int n;
int v[maxn];
map<int, int> dp[maxn];
map<int, int> path[maxn];

int solve(int id, int sum){
	if(id == n) {
		if (sum == 0)
			return 0;
		return inf;
	}
	if (dp[id].find(sum) != dp[id].end())
		return dp[id][sum];
	
	int a = solve(id+1, sum + v[id]);
	int b = solve(id+1, sum - v[id]);
	int ans = inf;
	if (a <= b) {
		ans = a;
		path[id][sum] = 0;
	} else {
		ans = b;
		path[id][sum] = 1;
	}

	return dp[id][sum] = ans;
}

int main(){
	cin >> n;
	for(int i = 0; i < n; i++)
		cin >> v[i];
	int ans = solve(0, 0);
	if (ans >= inf) {
		cout << -1 << endl;
		return 0;
	}	

	int id = 0, sum = 0;
	vector<int> A, B;
	while(id < n) {
		if(!path[id][sum]) {
			A.pb(v[id]);
			sum += v[id++];
		} else {
			B.pb(v[id]);
			sum -= v[id++];
		}
	}	

	int i = 0, j = 0;
	sort(all(A));
	sort(all(B));
	reverse(all(A));
	reverse(all(B));
	int sumA = 0, sumB = 0;

	while(i < A.size() && j < B.size()) {
		if(sumA <= sumB) {
			sumA += A[i];
			cout << A[i++] << " ";
		} else {
			sumB += B[j];
			cout << B[j++] << " ";
		}
	}

	while(i < A.size()) cout << A[i++] << " ";
	while(j < B.size()) cout << B[j++] << " ";
	cout << endl;
	return 0;
}