#include <stdio.h>
int main(void){
    long long a,b,x,y;
    if(scanf("%lld%lld",&a,&b)!=2) return 0;
    y=(b-2*a)/2;x=a-y;
    printf("%lld\n%lld\n",y,x);return 0;
}
