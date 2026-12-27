#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
typedef long long ll;

char *readToken(){
  int x;
  do { x = getchar(); } while(x != EOF && isspace((unsigned char)x));
  if(x == EOF) return NULL;
  size_t n = 0, cap = 32;
  char *s = malloc(cap);
  while(x != EOF && !isspace((unsigned char)x)){
    if(n + 1 == cap){
      cap *= 2;
      s = realloc(s, cap);
    }
    s[n++] = x;
    x = getchar();
  }
  s[n] = '\0';
  return s;
}

int main(){
  char *a;
  while((a = readToken()) != NULL) {
    if (strcmp(a, "xxL") == 0) puts("Esse eh o meu lugar");
    else puts("Oi, Leonard");
    free(a);
  }
  return 0;
}
