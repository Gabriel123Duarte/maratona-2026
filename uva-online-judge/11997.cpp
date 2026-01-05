/*input
3
1 8 5
9 2 5
10 7 6
2
1 1
1 2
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
  while(cin >> n) {
    int arr[n][n];
    for(int i = 0; i < n; i++)
      for(int j = 0; j < n; j++)
        cin >> arr[i][j];
    priority_queue<int, vector<int>, greater<int> > q;
    for(int i = 0; i < n; i++) 
      q.push(arr[0][i]);

    for(int i = 1; i < n; i++) {
      priority_queue<int, vector<int>, greater<int> > aux;
      printf("iiiii %d\n", i);
      for(int j = 0; j < n; j++) {
        aux.push(q.top() + arr[i][j]);
        cout << q.top() + arr[i][j] << " ";
      }
      cout << endl;
      
      q = aux;
    }
    while(!q.empty()) {
      cout << q.top() << " ";
      q.pop();
    }
    cout << endl;
  }
  return 0;
}