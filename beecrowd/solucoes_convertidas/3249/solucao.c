#include <stdio.h>
#include <ctype.h>
int main(void){
    int n,c,prev,ok,ans=0;
    if(scanf("%d",&n)!=1) return 0;
    while(n--){
        do{c=getchar();}while(c!=EOF && isspace((unsigned char)c));
        prev=0;ok=1;
        while(c!=EOF && !isspace((unsigned char)c)){
            if(prev=='C' && c=='D') ok=0;
            prev=c;c=getchar();
        }
        ans+=ok;
    }
    printf("%d\n",ans);return 0;
}
