/*input
2
My Favourite Cheesecake
8 3 100
sugar 4
water 0
lemonjuice 3
creamcheese 20
vanilla 5
egg 5
cream 10
strawberry 5
Strawberry Whipped Cream
2
cream 5
strawberry 3
Scrumptious Caramel Topping
3
sugar 6
water 3
lemonjuice 1
Secret Cheesecake Base
5
creamcheese 3
sugar 5
vanilla 1
egg 6
cream 1
Million Dollar Cakes
3 1 999999
costlyflour 500
gold 4500
diamond 5000
Display Cake - Do Not Eat!
3
costlyflour 100
gold 100
diamond 100
*/

#include <bits/stdc++.h>
using namespace std;
#define all(v) (v).begin(), (v).end()
#define pb push_back
#define fst first
#define snd second
typedef long long ll;
typedef pair<int, int> ii;



string touppersetence(string s) {
  for(auto &c : s) {
    c = toupper(c);
  }
  return s;
}

int main(){
  int t;
  cin >> t;
  while(t--) {
    getchar();
    string title;
    getline(cin, title);
    title = touppersetence(title);

    int n, m, money;
    cin >> n >> m >> money;
    map<string, int> prices;
    string s;
    int value;
    while(n--) {
      cin >> s >> value;
      prices[s] = value;
    } 

    vector<pair<int, string> > recipes;
    while(m--) {
      getchar();
      getline(cin, s);
      recipes.pb({0, s});
      int k;
      cin >> k;
      while(k--) {
        cin >> s >> value;
        recipes[recipes.size()-1].fst += prices[s]*value;
      }
    }
    sort(all(recipes));
    bool atleast = false;
    cout << title << endl;
    for(auto r : recipes)
      if(r.fst <= money){
        cout << r.snd << endl;
        atleast = true;
      }
        
    if(!atleast)
      puts("Too expensive!");
    
    puts("");
  }
  return 0;
}