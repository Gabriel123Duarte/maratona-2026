/*input

*/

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

int isVowel(char c){
  return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u';
}

int main(){
  int n;
  scanf("%d", &n);
  char *s;
  while(n--){
    s = readToken();
    printf("%s", s);
    if(isVowel(s[strlen(s)-1])) {
      printf("h");
    }
    puts("");
    free(s);
  }
  return 0;
}
