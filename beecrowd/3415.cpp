/*input

*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

string correct;
string student;
int dp[100][100];

int solve(int i, int j) {
  if(i == correct.size() && j == student.size())
      return 0;
  if(i == correct.size()) 
    return student.size() - j;
  if(j == student.size()) 
    return correct.size() - i;

  int &ans = dp[i][j];
  if(ans != -1)
    return ans;
  ans = 1e9;
  if(correct[i] == student[j])
    ans = solve(i+1, j+1);
  else 
    ans = 1 + min(solve(i+1, j+1), min(solve(i+1, j), solve(i, j+1)));
  
  return ans;
}

int main(){
  int n;
  cin >> n;
  vector<double> arr(5, 0);
  double bigger = 0;
  while(n--) {
    cin >> correct;
    vector<int> dist(5, 0);
    int less = 1e9;

    for(int i = 0; i < 5; i++) {
      cin >> student;
      memset(dp, -1, sizeof dp);
      dist[i] = solve(0, 0);
      less = min(less, dist[i]);
    }
    for(int i = 0; i < 5; i++) {
      if(dist[i] == less) {
        arr[i] += !less ? 1 : 0.5;
      }
      bigger = max(bigger, arr[i]);
    }

   
  }
  cout << fixed << setprecision(1) << bigger << endl;
  bool first = true;
  for(int i = 0; i < 5; i++) {
    if(arr[i] == bigger) {
      if(!first) cout << " ";
      first = false;
      cout << i+1;
    }
  }
  cout << endl;
  return 0;
}