/*input 
7 4 2
3 9 5
8 6 1
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

map<vector<vector<int>>, int> dist;

bool ok(vector<vector<int>> &v){
	for(int i = 0; i < 3; i++){
		for(int j = 0; j < 3; j++) {
			if(v[i][j] != 3*i + j+1)
				return false;
		}
	}
	return true;
}


int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	vector<vector<int>> v(3, vector<int>(3));
	for(int i = 0; i < 3; i++)
		for(int j = 0; j < 3; j++)
			cin >> v[i][j];

	queue<vector<vector<int>>> q;
	q.push(v);
	dist[v] = 0;


	while(!q.empty()) {
		auto v = q.front(); q.pop();

		if(ok(v)){
			cout << dist[v] << endl;
			return 0;
		}

		if(dist[v] > 10) continue;

		for(int i = 0; i < 3; i++)
			for(int j = 0; j < 3; j++) {

				auto copy = v;
				if(i-1 >= 0){
					swap(copy[i][j], copy[i-1][j]);
					if(!dist.count(copy)) {
						q.push(copy);
						dist[copy] = dist[v]+1;
					}
					swap(copy[i][j], copy[i-1][j]);
				}

				if(i+1 < 3){
					swap(copy[i][j], copy[i+1][j]);
					if(!dist.count(copy)) {
						q.push(copy);
						dist[copy] = dist[v]+1;
					}
					swap(copy[i][j], copy[i+1][j]);
				}

				if(j-1 >= 0){
					swap(copy[i][j], copy[i][j-1]);
					if(!dist.count(copy)) {
						q.push(copy);
						dist[copy] = dist[v]+1;
					}
					swap(copy[i][j], copy[i][j-1]);
				}

				if(j+1 < 3){
					swap(copy[i][j], copy[i][j+1]);
					if(!dist.count(copy)) {
						q.push(copy);
						dist[copy] = dist[v]+1;
					}
					swap(copy[i][j], copy[i][j+1]);
				}

			}

	}
	return 0;
}