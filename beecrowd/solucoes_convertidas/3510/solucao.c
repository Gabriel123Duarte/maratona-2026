/*input
{{}()[]]
*/
/*output
2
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

int main(){
    char *s = readToken();

    int p = 0, c = 0, ch = 0;
    int ans = 0;

    for (int i = 0; s[i]; i++) {
        char x = s[i];
        if (x == '(') p++;
        else if (x == '[') c++;
        else if (x == '{') ch++;

        else if (x == ')') {
            if (p > 0) p--;
            else ans++;
        }
        else if (x == ']') {
            if (c > 0) c--;
            else ans++;
        }
        else if (x == '}') {
            if (ch > 0) ch--;
            else ans++;
        }
    }

    ans += p + c + ch;

    printf("%d\n", ans);
    free(s);
  return 0;
}
