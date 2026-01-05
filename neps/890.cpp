#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

int main(){
	int a, b, c;
  cin >> a >> b >> c;
  if ((b-a) < (c-b))
    cout << "-1\n";
  else if ((b-a) > (c-b))
    cout << "1\n";
  else
    cout << "0\n";
   
	return 0;
} 
