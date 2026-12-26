/*input

*/

#include <stdio.h>
#include <stdbool.h>

int main(){
  int h, m;
  scanf("%d%d", &h, &m);
  bool fumo = false;
  int x, y;
  for(int i = 0; i < 3; i++){
    scanf("%d%d", &x, &y);
    if (x < h) continue;
    if (x < 7) continue;
    if (x == 7 && !y) continue;
    if (x == h) fumo |= y >= m;
    else fumo = 1;
  }
  puts(fumo ? "FUMO" : "LIVRE");
  return 0;
}
