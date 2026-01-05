#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

int main(){
	int n, m;
  cin >> n >> m;
  int a[n];
  int b[m];
  for(int i = 0; i < n; i++)
    cin >> a[i];
  for(int i = 0; i < m; i++)
    cin >> b[i];

  int i = 0, j = 0;
  while(i < n && j < m) {
    if (a[i] == b[j]) {
      i++;
      j++;
    } else {
      i++;
    }
  }
  if (j == m)
    cout << "S\n";
  else
    cout << "N\n";
	return 0;
}