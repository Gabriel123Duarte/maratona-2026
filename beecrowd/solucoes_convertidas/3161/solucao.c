#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
static char *word(void) {
    int c; size_t n=0,cap=32; char *s=malloc(cap);
    do { c=getchar(); } while (c!=EOF && isspace((unsigned char)c));
    while(c!=EOF && !isspace((unsigned char)c)) {
        if(n+1==cap) {cap*=2; s=realloc(s,cap);}
        s[n++]=(char)tolower((unsigned char)c); c=getchar();
    }
    s[n]='\0'; return s;
}
int main(void) {
    int n,m,i,j,ok; char **fruit, **lines, *rev; size_t k,l;
    if(scanf("%d%d",&n,&m)!=2) return 0;
    fruit=malloc((size_t)n*sizeof *fruit); lines=malloc((size_t)m*sizeof *lines);
    for(i=0;i<n;i++) fruit[i]=word();
    for(j=0;j<m;j++) lines[j]=word();
    for(i=0;i<n;i++){
        l=strlen(fruit[i]); rev=malloc(l+1);
        for(k=0;k<l;k++) rev[k]=fruit[i][l-1-k];
        rev[l]='\0'; ok=0;
        for(j=0;j<m && !ok;j++) ok=strstr(lines[j],fruit[i])!=NULL || strstr(lines[j],rev)!=NULL;
        printf("Sheldon %s a fruta %s\n",ok?"come":"detesta",fruit[i]);
        free(rev); free(fruit[i]);
    }
    for(j=0;j<m;j++) free(lines[j]);
    free(lines); free(fruit); return 0;
}
