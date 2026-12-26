/*input 
XOX
*/

#include <stdio.h>
#include <string.h>

char s[4];

int main(){
	scanf("%3s", s);
	if (strcmp(s, "XXO") == 0 || strcmp(s, "OXX") == 0) puts("Alice");
	else if(strcmp(s, "XOX") == 0) puts("*");
	else puts("?");
	return 0;
}
