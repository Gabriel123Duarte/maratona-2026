#include <stdio.h>
int main(void){
    int n,i,x;
    if(scanf("%d",&n)!=1) return 0;
    for(i=1;i<=n;i++){scanf("%d",&x);printf("resposta %d: %d\n",i,x);}
    return 0;
}
