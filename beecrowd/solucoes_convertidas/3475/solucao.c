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
  char *s = readToken();
  if (strlen(s) == 1) {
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
    if(strcmp(s, "zero") == 0) puts("0");
    else if(strcmp(s, "um") == 0) puts("1");
    else if(strcmp(s, "dois") == 0) puts("2");
    else if(strcmp(s, "tres") == 0) puts("3");
    else if(strcmp(s, "quatro") == 0) puts("4");
    else if(strcmp(s, "cinco") == 0) puts("5");
    else if(strcmp(s, "seis") == 0) puts("6");
    else if(strcmp(s, "sete") == 0) puts("7");
    else if(strcmp(s, "oito") == 0) puts("8");
    else if(strcmp(s, "nove") == 0) puts("9");
  }
  free(s);
  return 0;
}
