#include <stdio.h>
#include <ctype.h>
int main(void){
    int c,len=0;
    do{c=getchar();}while(c!=EOF && isspace((unsigned char)c));
    while(c!=EOF&&!isspace((unsigned char)c)){len++;c=getchar();}
    puts(len>=10?"palavrao":"palavrinha");return 0;
}
