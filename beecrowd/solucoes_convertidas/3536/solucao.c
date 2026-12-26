/*input

*/

#include <stdio.h>
#include <string.h>

char itens[][7] = {"arco", "escudo", "espada", "pocao"};
int mp[4];
char s[7];

int main(){
  int n;
  scanf("%d", &n);
  while(n--){
    scanf("%6s", s);
    for(int i = 0; i < 4; i++)
      if(strcmp(s, itens[i]) == 0) mp[i]++;
  }
  for(int i = 0; i < 4; i++)
    printf("%s %d\n", itens[i], mp[i]);
  return 0;
}
