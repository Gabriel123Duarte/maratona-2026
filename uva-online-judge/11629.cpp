/*input
6 5
CDU 30.7
SPD 20.8
Gruene 12.1
FDP 11.0
DIELINKE 7.5
CSU 7.2
FDP > 11
CDU + SPD < 50
SPD + CSU >= 28
FDP + SPD + CDU <= 42
CDU + FDP + SPD + DIELINKE = 70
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
  int n, m;
  cin >> n >> m;
  string str, op;
  int inte, dec;
  map<string, int> mp;
  while(n--) {
    cin >> str;
    scanf("%d.%d", &inte, &dec);
    mp[str] = inte*10 + dec;
  } 

  for(int i = 0; i < m; i++) {
    int sum = 0;
    while(1) {
      cin >> str >> op;
      sum += mp[str];
      if(op != "+") {
        break;
      }
    }
    cin >> inte;
    inte *= 10;
    
    printf("Guess #%d was ", i+1);
    if(op == "<" && sum < inte)
      printf("correct.");
    else if(op == ">" && sum > inte)
      printf("correct.");
    else if(op == "<=" && sum <= inte)
      printf("correct.");
    else if(op == ">=" && sum >= inte)
      printf("correct.");
    else if(op == "=" && sum == inte)
      printf("correct.");   
    else
      printf("incorrect.");
    puts("");    
    
  }
  
  return 0;
}