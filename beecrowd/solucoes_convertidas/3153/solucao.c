/*input 
4
add quiboaquinaehtop
add quiboaquinacura
find quiboa
find terraplana
*/

#include <stdio.h>
#include <string.h>
#define maxn 1000010
int trie[maxn], nxt[maxn], words[maxn], cnt;
unsigned char letter[maxn];
char a[16], b[maxn];

int child(int root, int c){
  for(int i = trie[root]; i; i = nxt[i])
    if(letter[i] == c) return i;
  return 0;
}

void add(char *s) {
  int root = 1;
  for(; *s; s++) {
    int c = *s-'a';
    int v = child(root, c);
    if(!v){
      v = ++cnt;
      letter[v] = c;
      nxt[v] = trie[root];
      trie[root] = v;
    }
    root = v;
    words[root]++;

  }
}

int find(char *s) {
  int root = 1;
  for(; *s; s++){
    root = child(root, *s-'a');
    if(!root) return 0;
  }
  return words[root];
}


int main(){
  int n;
  cnt = 1;
  scanf("%d", &n);
  while(n--) {
    scanf("%15s%1000009s", a, b);
    if(strcmp(a, "add") == 0) add(b);
    else printf("%d\n", find(b));
  }
  return 0;
}
