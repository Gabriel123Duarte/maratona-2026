/*input
6 15
Jenipapo
Amora
Mangaba
acerola
Granadilla
Abacate
AjOsVtWhBqNxJpVuOnEuDiEuM
EtStCsamorAsWiWuLcPjGmDtW
JgFdPcLpLsAnaNabTlKoGpFjT
ImGmAnGABAKoAkXpTbGxLkIuG
KqSfThNwGjEgTjOvErPlMkNnH
XsAlUwGtMkANArAugoArGpEiL
ImKpClFqMoBwRuLxTnVpHsJpK
IbVhUfLaQvTrCPuPuNHAUwKxB
FfAcNiBjFbEwCjKxananAbGlO
SxObSvVsQnEpVhTwGvWgUcTxX
PtFfQfNlXlOgJqCbAeRxEqOwO
SqWpOpApiNEJLvXoViLfJfLtP
HnKfFbWkNlMgJrDxJfGtUnQbU
WmOeOgFwUfJhFtamOrarQhPfE
BaHwSeXhRhDdBdUnKoQeMnKdD
*/

/*output
Sheldon come a fruta jenipapo
Sheldon come a fruta amora
Sheldon come a fruta mangaba
Sheldon detesta a fruta acerola
Sheldon detesta a fruta granadilla
Sheldon detesta a fruta abacate
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

string toLower(string &s){
  for(auto &x : s) 
    x = tolower(x);
  return s; 
}

string rev(string s){
  reverse(all(s));
  return s;
}

int main(){
  int n, m;
  cin >> n >> m;
  string v[n];
  for(int i = 0; i < n; i++){
    cin >> v[i];
    v[i] = toLower(v[i]);
  }

  string list[m];
  for(int i = 0; i < m; i++){
    cin >> list[i];
    list[i] = toLower(list[i]);
  }

  for(int i = 0; i < n; i++){
    bool ok = 0;
    for(int j = 0; j < m && !ok; j++){
      if(list[j].find(v[i]) != string::npos) {
        ok = 1;
      }
      else if(list[j].find(rev(v[i])) != string::npos) {
        ok = 1;
      }

    }
    printf("Sheldon %s a fruta %s\n", ok ? "come" : "detesta", v[i].c_str());
  }

  return 0;
}