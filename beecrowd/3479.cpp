#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;

int main(){
	int m, d;
  scanf("%d/%d", &d, &m);
  if(m == 1) {
    if (d <= 19) puts("capricornio");
    else puts("aquario");
  } else if(m == 2) {
    if (d <= 18) puts("aquario");
    else puts("peixes");
  } else if(m == 3) {
    if (d <= 20) puts("peixes");
    else puts("aries");
  } else if(m == 4) {
    if (d <= 20) puts("aries");
    else puts("touro");
  } else if(m == 5) {
    if (d <= 20) puts("touro");
    else puts("gemeos");
  } else if(m == 6) {
    if (d <= 20) puts("gemeos");  
    else puts("cancer");
  } else if(m == 7) {
    if (d <= 20) puts("cancer");
    else puts("leao");
  } else if(m == 8) {
    if (d <= 20) puts("leao");
    else puts("virgem");
  } else if(m == 9) {
    if (d <= 20) puts("virgem");
    else puts("libra");
  } else if(m == 10) {
    if (d <= 20) puts("libra");
    else puts("escorpiao");
  } else if(m == 11) {
    if (d <= 20) puts("escorpiao");
    else puts("sagitario");
  } else if(m == 12) {
    if (d <= 20) puts("sagitario");
    else puts("capricornio");
  }
  // puts("capricornio");
	return 0;
}