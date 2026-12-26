#include <stdio.h>
int main(void){
    long long e,f,c,d,ans=0;
    if(scanf("%lld%lld%lld",&e,&f,&c)!=3) return 0;
    e+=f;
    while(e>=c){d=e/c; e=e%c+d; ans+=d;}
    printf("%lld\n",ans); return 0;
}
