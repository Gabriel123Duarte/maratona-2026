#include <stdio.h>
int main(void){
    int a,b,c,m;
    if(scanf("%d%d%d",&a,&b,&c)!=3) return 0;
    if((b<=a&&a<=c)||(c<=a&&a<=b)) m=a;
    else if((a<=b&&b<=c)||(c<=b&&b<=a)) m=b;
    else m=c;
    puts(m==c?"luisinho":m==b?"zezinho":"huguinho");
    return 0;
}
