#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

int main(){
	string s;
  cin >> s;
  if (s.size() == 1) {
    switch(s[0]) {
      case '1':
        puts("um");
        break;
      case '2':
        puts("dois");
        break;
      case '3':
        puts("tres");
        break;
      case '4':
        puts("quatro");
        break;
      case '5':
        puts("cinco");
        break;
      case '6':
        puts("seis");
        break;
      case '7':
        puts("sete");
        break;
      case '8':
        puts("oito");
        break;
      case '9':
        puts("nove"); 
        break;
      case '0':
        puts("zero");
        break;
    }
  } else { 
    if(s == "zero") puts("0");
    else if(s == "um") puts("1");
    else if(s == "dois") puts("2");
    else if(s == "tres") puts("3");
    else if(s == "quatro") puts("4");
    else if(s == "cinco") puts("5");
    else if(s == "seis") puts("6");
    else if(s == "sete") puts("7");
    else if(s == "oito") puts("8");
    else if(s == "nove") puts("9");
  }
	return 0;
}