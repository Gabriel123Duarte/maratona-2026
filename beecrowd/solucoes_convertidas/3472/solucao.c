#include <stdio.h>

int main(){
  int n;
  scanf("%d", &n);
  
  n *= 2;
  int pos = 0;
  // Mesma ordem de eliminacao, calculando o sobrevivente de tras para frente.
  for(int sz = 2; sz <= n; sz++)
    pos = (pos + 29) % sz;
  if (pos == 0 || pos == 1) puts("vai ganhar");
  else puts("nao vai ganhar");
  return 0;
}
