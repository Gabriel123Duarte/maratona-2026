#include <stdio.h>
#include <ctype.h>
#include <string.h>

char s[100001];

int main(){
	scanf("%100000s", s);
  for(int i = 0; s[i]; i++)
    s[i] = tolower((unsigned char)s[i]);
  if(strcmp(s, "oposicao") == 0 || strcmp(s, "contrariedade") == 0) puts("mas");
  else puts("mais");
	return 0;
}
